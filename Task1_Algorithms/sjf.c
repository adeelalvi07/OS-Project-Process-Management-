/*
Task 1: Algorithm Implementation - Shortest Job First (SJF)
Executes process with shortest burst time next
*/

#include <stdio.h>
#include "algorithms.h"

void sjf_scheduling(Process p[], int count) {
    printf("\n=== SJF (Shortest Job First) Scheduling ===\n");
    printf("Processes with shortest burst time execute first.\n");
    
    // Sort by burst time (shortest first)
    for(int i = 0; i < count-1; i++) {
        for(int j = i+1; j < count; j++) {
            if(p[j].burst_time < p[i].burst_time) {
                Process temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }
    
    printf("\nExecution Order (by burst time): ");
    for(int i = 0; i < count; i++) {
        printf("P%d(%d) ", p[i].pid, p[i].burst_time);
        if(i < count-1) printf("-> ");
    }
    printf("\n");
    
    // Calculate times (simplified - ignoring arrival for beginner level)
    int current_time = 0;
    float total_wait = 0, total_turnaround = 0;
    
    printf("\nTime  | Process\n");
    printf("------|--------\n");
    
    for(int i = 0; i < count; i++) {
        p[i].waiting_time = current_time;
        p[i].turnaround_time = p[i].waiting_time + p[i].burst_time;
        
        printf("%4d  | P%d starts (burst: %d)\n", current_time, p[i].pid, p[i].burst_time);
        current_time += p[i].burst_time;
        printf("%4d  | P%d finishes\n", current_time, p[i].pid);
        
        total_wait += p[i].waiting_time;
        total_turnaround += p[i].turnaround_time;
    }
    
    printf("\n=== SJF Results ===\n");
    printf("Average Waiting Time: %.2f\n", total_wait / count);
    printf("Average Turnaround Time: %.2f\n", total_turnaround / count);
    printf("\nNote: This is simplified SJF (non-preemptive).\n");
}
