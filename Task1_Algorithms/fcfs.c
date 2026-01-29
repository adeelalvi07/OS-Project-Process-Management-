/*
Task 1: Algorithm Implementation - First Come First Serve (FCFS)
Simplest algorithm - executes processes in order of arrival
*/

#include <stdio.h>
#include "algorithms.h"

void fcfs_scheduling(Process p[], int count) {
    printf("\n=== FCFS (First Come First Serve) Scheduling ===\n");
    printf("Processes execute in order of arrival time.\n");
    
    // Sort by arrival time (FCFS order)
    for(int i = 0; i < count-1; i++) {
        for(int j = i+1; j < count; j++) {
            if(p[j].arrival_time < p[i].arrival_time) {
                Process temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }
    
    printf("\nExecution Order: ");
    for(int i = 0; i < count; i++) {
        printf("P%d ", p[i].pid);
        if(i < count-1) printf("-> ");
    }
    printf("\n");
    
    // Calculate waiting and turnaround times
    int current_time = 0;
    float total_wait = 0, total_turnaround = 0;
    
    printf("\nTime  | Process\n");
    printf("------|--------\n");
    
    for(int i = 0; i < count; i++) {
        if(current_time < p[i].arrival_time) {
            current_time = p[i].arrival_time;
        }
        
        p[i].waiting_time = current_time - p[i].arrival_time;
        p[i].turnaround_time = p[i].waiting_time + p[i].burst_time;
        
        printf("%4d  | P%d starts (burst: %d)\n", current_time, p[i].pid, p[i].burst_time);
        current_time += p[i].burst_time;
        printf("%4d  | P%d finishes\n", current_time, p[i].pid);
        
        total_wait += p[i].waiting_time;
        total_turnaround += p[i].turnaround_time;
    }
    
    printf("\n=== FCFS Results ===\n");
    printf("Average Waiting Time: %.2f\n", total_wait / count);
    printf("Average Turnaround Time: %.2f\n", total_turnaround / count);
}
