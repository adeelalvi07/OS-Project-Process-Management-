/*
Task 2: Process Representation and Management
Functions to create and manage process data structures
*/

#include <stdio.h>
#include "process.h"

// Create a new process with given parameters
Process create_process(int pid, int arrival, int burst, int priority) {
    Process p;
    p.pid = pid;
    p.arrival_time = arrival;
    p.burst_time = burst;
    p.priority = priority;
    p.waiting_time = 0;
    p.turnaround_time = 0;
    p.completed = 0;
    return p;
}

// Display details of a single process
void display_process(Process p) {
    printf("P%-2d | Arrival: %-3d | Burst: %-3d | Priority: %-2d\n", 
           p.pid, p.arrival_time, p.burst_time, p.priority);
}

// Display all processes in a table
void display_all_processes(Process p[], int count) {
    if(count == 0) {
        printf("No processes available.\n");
        return;
    }
    
    printf("\n=== ALL PROCESSES ===\n");
    printf("PID | Arrival | Burst | Priority\n");
    printf("----|---------|-------|---------\n");
    for(int i = 0; i < count; i++) {
        printf("P%-2d | %7d | %5d | %8d\n", 
               p[i].pid, p[i].arrival_time, p[i].burst_time, p[i].priority);
    }
    printf("Total processes: %d\n", count);
}

// Menu for process management (Task 2)
void manage_processes_menu(Process p[], int *count) {
    int choice;
    
    do {
        printf("\n--- Process Management Menu ---\n");
        printf("1. View all processes\n");
        printf("2. Add new process\n");
        printf("3. Return to main menu\n");
        printf("Choose option (1-3): ");
        scanf("%d", &choice);
        
        if(choice == 1) {
            display_all_processes(p, *count);
        } 
        else if(choice == 2) {
            if(*count >= 10) {
                printf("Cannot add more processes (maximum 10).\n");
            } else {
                int pid = *count + 1;
                int arrival, burst, priority;
                
                printf("\nEnter details for new process:\n");
                printf("Arrival time: ");
                scanf("%d", &arrival);
                printf("Burst time: ");
                scanf("%d", &burst);
                printf("Priority (1-10, 1=highest): ");
                scanf("%d", &priority);
                
                p[*count] = create_process(pid, arrival, burst, priority);
                (*count)++;
                printf("Process P%d added successfully!\n", pid);
            }
        }
        
    } while(choice != 3);
}
