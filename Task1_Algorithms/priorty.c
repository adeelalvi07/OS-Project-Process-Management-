/*
Task 1: Algorithm Implementation - Priority Scheduling
Executes processes based on priority (1=highest)
*/

#include <stdio.h>
#include "algorithms.h"

void priority_scheduling(Process p[], int count) {
    printf("\n=== Priority Scheduling ===\n");
    printf("Processes execute in priority order (1 = highest).\n");
    
    // Sort by priority (lowest number = highest priority)
    for(int i = 0; i < count-1; i++) {
        for(int j = i+1; j < count; j++) {
            if(p[j].priority < p[i].priority) {
                Process temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }
    
    printf("\nExecution Order (by priority): ");
    for(int i = 0; i < count; i++) {
        printf("P%d(p:%d) ", p[i].pid, p[i].priority);
        if(i < count-1) printf("-> ");
    }
    printf("\n");
    
    int current_time = 0;
    float total_wait = 0, total_turnaround = 0;
    
    printf("\nTime  | Process\n");
    printf("------|--------\n");
    
    for(int i = 0; i < count; i++) {
        p[i].waiting_time = current_time;
        p[i].turnaround_time = p[i].waiting_time + p[i].burst_time;
        
        printf("%4d  | P%d starts (priority: %d, burst: %d)\n", 
               current_time, p[i].pid, p[i].priority, p[i].burst_time);
        current_time += p[i].burst_time;
        printf("%4d  | P%d finishes\n", current_time, p[i].pid);
        
        total_wait += p[i].waiting_time;
        total_turnaround += p[i].turnaround_time;
    }
    
    printf("\n=== Priority Scheduling Results ===\n");
    printf("Average Waiting Time: %.2f\n", total_wait / count);
    printf("Average Turnaround Time: %.2f\n", total_turnaround / count);
}
