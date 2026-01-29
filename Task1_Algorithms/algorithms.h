#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include "../Task2_ProcessManagement/process.h"

// Function declarations for Task 1 algorithms
void fcfs_scheduling(Process p[], int count);
void sjf_scheduling(Process p[], int count);
void priority_scheduling(Process p[], int count);
void round_robin_scheduling(Process p[], int count);

#endif
