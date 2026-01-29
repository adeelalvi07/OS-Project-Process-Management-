/*
Task 3: Scheduler Execution
Core logic for selecting and executing processes
*/

#include <stdio.h>
#include "scheduler.h"
#include "../Task1_Algorithms/algorithms.h"

// Simulate context switching (saving/loading process state)
void simulate_context_switch() {
    printf("[Context Switch] Saving current process state...\n");
    printf("[Context Switch] Loading next process state...\n");
    printf("[Context Switch] Switch completed!\n");
}

// Menu to run different scheduling algorithms
void run_scheduler_menu(Process p[], int count) {
    int choice;
    
    do {
        printf("\n--- Select Scheduling Algorithm ---\n");
        printf("1. First Come First Serve (FCFS)\n");
        printf("2. Shortest Job First (SJF)\n");
        printf("3. Priority Scheduling\n");
        printf("4. Round Robin\n");
        printf("5. Return to main menu\n");
        printf("Choose algorithm (1-5): ");
        scanf("%d", &choice);
        
        printf("\n================================\n");
        
        switch(choice) {
            case 1:
                fcfs_scheduling(p, count);
                simulate_context_switch();
                break;
                
            case 2:
                sjf_scheduling(p, count);
                simulate_context_switch();
                break;
                
            case 3:
                priority_scheduling(p, count);
                simulate_context_switch();
                break;
                
            case 4:
                round_robin_scheduling(p, count);
                simulate_context_switch();
                break;
                
            case 5:
                printf("Returning to main menu...\n");
                break;
                
            default:
                printf("Invalid choice!\n");
        }
        
    } while(choice != 5);
}
