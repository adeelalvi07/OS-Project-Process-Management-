/*
Task 1: Algorithm Implementation - Round Robin
Each process gets a fixed time quantum, then goes to back of queue
*/

#include <stdio.h>
#include "algorithms.h"

void round_robin_scheduling(Process p[], int count) {
    printf("\n=== Round Robin Scheduling ===\n");
    
    int time_quantum;
    printf("Enter time quantum (e.g., 2, 3, 4): ");
    scanf("%d", &time_quantum);
    
    // Make a copy of burst times to track remaining time
    int remaining_time[10];
    for(int i = 0; i < count; i++) {
        remaining_time[i] = p[i].burst_time;
        p[i].waiting_time = 0;
        p[i].turnaround_time = 0;
    }
    
    int current_time = 0;
    int completed = 0;
    int i = 0;
    
    printf("\nTime  | Process | Remaining\n");
    printf("------|---------|----------\n");
    
    while(completed < count) {
        if(remaining_time[i] > 0) {
            // Execute for time quantum or remaining time, whichever is smaller
            int execute_time = (remaining_time[i] < time_quantum) ? 
                               remaining_time[i] : time_quantum;
            
            printf("%4d  | P%d runs  | ", current_time, p[i].pid);
            
            current_time += execute_time;
            remaining_time[i] -= execute_time;
            
            printf("Remaining: %d\n", remaining_time[i]);
            
            if(remaining_time[i] == 0) {
                completed++;
                p[i].turnaround_time = current_time - p[i].arrival_time;
                p[i].waiting_time = p[i].turnaround_time - p[i].burst_time;
            }
        }
        i = (i + 1) % count;  // Move to next process (circular)
    }
    
    // Calculate averages
    float total_wait = 0, total_turnaround = 0;
    for(int i = 0; i < count; i++) {
        total_wait += p[i].waiting_time;
        total_turnaround += p[i].turnaround_time;
    }
    
    printf("\n=== Round Robin Results ===\n");
    printf("Time Quantum: %d\n", time_quantum);
    printf("Average Waiting Time: %.2f\n", total_wait / count);
    printf("Average Turnaround Time: %.2f\n", total_turnaround / count);
}
