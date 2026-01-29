/*
Task 5: Optimization and Tuning
Techniques to improve scheduling performance
*/

#include <stdio.h>
#include "optimization.h"

void show_optimization_tips() {
    printf("\n=== OPTIMIZATION TECHNIQUES ===\n");
    
    printf("\n1. For FCFS:\n");
    printf("   • Sort processes by arrival time before scheduling\n");
    printf("   • Use with processes having similar burst times\n");
    
    printf("\n2. For SJF:\n");
    printf("   • Implement aging to prevent starvation of long jobs\n");
    printf("   • Keep ready queue sorted by burst time\n");
    
    printf("\n3. For Priority Scheduling:\n");
    printf("   • Implement priority aging (increase priority of waiting jobs)\n");
    printf("   • Use multiple priority queues\n");
    
    printf("\n4. For Round Robin:\n");
    printf("   • Optimal time quantum = 20-30%% of average burst time\n");
    printf("   • Too small: High context switching overhead\n");
    printf("   • Too large: Behaves like FCFS\n");
    
    printf("\n=== General Optimization Tips ===\n");
    printf("• Combine algorithms (e.g., use priority within Round Robin)\n");
    printf("• Monitor and adjust based on workload patterns\n");
    printf("• Consider process importance and deadlines\n");
}
