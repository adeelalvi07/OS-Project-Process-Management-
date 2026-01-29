#!/bin/bash

echo "========================================"
echo "Compiling OS Lab Project - Scheduler"
echo "Air University Islamabad"
echo "========================================"
echo ""

echo "Step 1: Compiling Task 2 (Process Management)..."
gcc -c Task2_ProcessManagement/process.c -o process.o

echo "Step 2: Compiling Task 1 (Algorithms)..."
gcc -c Task1_Algorithms/fcfs.c -o fcfs.o
gcc -c Task1_Algorithms/sjf.c -o sjf.o
gcc -c Task1_Algorithms/priority.c -o priority.o
gcc -c Task1_Algorithms/roundrobin.c -o roundrobin.o

echo "Step 3: Compiling Task 3 (Scheduler Execution)..."
gcc -c Task3_SchedulerExecution/scheduler.c -o scheduler.o

echo "Step 4: Compiling Task 4 (Performance)..."
gcc -c Task4_Performance/performance.c -o performance.o

echo "Step 5: Compiling Task 5 (Optimization)..."
gcc -c Task5_Optimization/optimization.c -o optimization.o

echo "Step 6: Compiling main program..."
gcc -c main.c -o main.o

echo "Step 7: Linking all object files..."
gcc main.o process.o fcfs.o sjf.o priority.o roundrobin.o scheduler.o performance.o optimization.o -o scheduler_simulator

echo ""
echo "✅ Compilation successful!"
echo ""
echo "To run the program: ./scheduler_simulator"
echo ""
echo "Project Structure:"
echo "• Task 1: Algorithms in Task1_Algorithms/"
echo "• Task 2: Process Management in Task2_ProcessManagement/"
echo "• Task 3: Scheduler in Task3_SchedulerExecution/"
echo "• Task 4: Performance in Task4_Performance/"
echo "• Task 5: Optimization in Task5_Optimization/"
echo "========================================"
