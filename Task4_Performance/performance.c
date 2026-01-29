/*
Task 4: Performance Evaluation and Analysis
Calculate and display performance metrics
*/

#include <stdio.h>
#include "performance.h"

void analyze_performance(Process p[], int count) {
    printf("\n=== PERFORMANCE METRICS ANALYSIS ===\n");
    
    // Calculate current averages
    float total_wait = 0, total_turnaround = 0;
    for(int i = 0; i < count; i++) {
        total_wait += p[i].waiting_time;
        total_turnaround += p[i].turnaround_time;
    }
    
    printf("For Current %d Processes:\n", count);
    printf("1. Average Waiting Time: %.2f\n", total_wait / count);
    printf("2. Average Turnaround Time: %.2f\n", total_turnaround / count);
    printf("3. Throughput: %.2f processes per 100 time units\n", 
           (float)count / total_turnaround * 100);
    
    printf("\n=== What These Metrics Mean ===\n");
    printf("Waiting Time: Time process spends in ready queue\n");
    printf("Turnaround Time: Total time from arrival to completion\n");
    printf("Throughput: How many processes complete per time unit\n");
    printf("\nLower waiting & turnaround times = Better performance\n");
    printf("Higher throughput = Better performance\n");
    
    compare_algorithms();
}

void compare_algorithms() {
    printf("\n=== ALGORITHM COMPARISON GUIDE ===\n");
    printf("Algorithm      | Best Use Case          | Key Advantage\n");
    printf("---------------|------------------------|-----------------\n");
    printf("FCFS           | Simple systems        | Easy to implement\n");
    printf("SJF            | Batch processing      | Minimum avg waiting\n");
    printf("Priority       | Real-time systems     | Important tasks first\n");
    printf("Round Robin    | Time-sharing systems  | Fair CPU allocation\n");
}
