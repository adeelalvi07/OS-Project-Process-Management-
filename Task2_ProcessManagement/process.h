#ifndef PROCESS_H
#define PROCESS_H

// Structure representing a process (like a PCB in OS)
typedef struct {
    int pid;            // Process ID
    int arrival_time;   // When process arrives in ready queue
    int burst_time;     // CPU time needed by process
    int priority;       // Priority (1=highest, 10=lowest)
    int waiting_time;   // Time spent waiting in ready queue
    int turnaround_time; // Total time from arrival to completion
    int completed;      // 0=not completed, 1=completed
} Process;

// Function declarations for Task 2
Process create_process(int pid, int arrival, int burst, int priority);
void display_process(Process p);
void display_all_processes(Process p[], int count);
void manage_processes_menu(Process p[], int *count);

#endif
