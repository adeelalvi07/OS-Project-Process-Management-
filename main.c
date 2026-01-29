/*
Air University Islamabad - CS 325-L Operating System Lab
Short-Term Scheduler Project - Main Program
BSAI-V-B
*/

#include <stdio.h>
#include <stdlib.h>
#include "Task2_ProcessManagement/process.h"
#include "Task3_SchedulerExecution/scheduler.h"
#include "Task4_Performance/performance.h"
#include "Task5_Optimization/optimization.h"

#define MAX_PROCESSES 10  // Simple limit for beginners

void show_banner() {
    printf("\n========================================\n");
    printf("     SHORT-TERM CPU SCHEDULER\n");
    printf("     Operating System Lab Project\n");
    printf("     Air University Islamabad\n");
    printf("========================================\n");
}

void show_menu() {
    printf("\n===== MAIN MENU =====\n");
    printf("1.  Task 2: Manage Processes\n");
    printf("2.  Task 3: Run Scheduling Algorithms\n");
    printf("3.  Task 4: View Performance Metrics\n");
    printf("4.  Task 5: Optimization Tips\n");
    printf("5.  Exit Program\n");
    printf("Choose option (1-5): ");
}

int main() {
    Process processes[MAX_PROCESSES];
    int process_count = 0;
    int choice;
    
    show_banner();
    
    // Add some sample processes automatically (for testing)
    printf("\nCreating 3 sample processes for testing...\n");
    processes[0] = create_process(1, 0, 5, 2);
    processes[1] = create_process(2, 1, 3, 1);
    processes[2] = create_process(3, 2, 8, 3);
    process_count = 3;
    
    printf("Sample processes created successfully!\n");
    
    do {
        show_menu();
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                printf("\n--- TASK 2: PROCESS MANAGEMENT ---\n");
                manage_processes_menu(processes, &process_count);
                break;
                
            case 2:
                printf("\n--- TASK 3: SCHEDULER EXECUTION ---\n");
                if(process_count == 0) {
                    printf("No processes to schedule! Add some in Task 2 first.\n");
                } else {
                    run_scheduler_menu(processes, process_count);
                }
                break;
                
            case 3:
                printf("\n--- TASK 4: PERFORMANCE EVALUATION ---\n");
                if(process_count == 0) {
                    printf("No processes to analyze! Add some in Task 2 first.\n");
                } else {
                    analyze_performance(processes, process_count);
                }
                break;
                
            case 4:
                printf("\n--- TASK 5: OPTIMIZATION & TUNING ---\n");
                show_optimization_tips();
                break;
                
            case 5:
                printf("\nThank you for using the Scheduler Simulator!\n");
                printf("Project by: Saad Tariq (Lead) - Adeel Alvi - Hurr Abbas\n");
                break;
                
            default:
                printf("Invalid choice! Please enter 1-5.\n");
        }
        
    } while(choice != 5);
    
    return 0;
}
