# Makefile for OS Lab Project - Short-Term Scheduler
# Alternative compilation method

CC = gcc
CFLAGS = -Wall -Wextra -std=c99
TARGET = scheduler_simulator

# Object files from each task
OBJS = main.o \
       Task2_ProcessManagement/process.o \
       Task1_Algorithms/fcfs.o \
       Task1_Algorithms/sjf.o \
       Task1_Algorithms/priority.o \
       Task1_Algorithms/roundrobin.o \
       Task3_SchedulerExecution/scheduler.o \
       Task4_Performance/performance.o \
       Task5_Optimization/optimization.o

# Default target
all: $(TARGET)

# Link all object files
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)
	@echo "Build successful! Run with: ./$(TARGET)"

# Compile main.c
main.o: main.c
	$(CC) $(CFLAGS) -c main.c -o main.o

# Compile Task 2 files
Task2_ProcessManagement/process.o: Task2_ProcessManagement/process.c Task2_ProcessManagement/process.h
	$(CC) $(CFLAGS) -c Task2_ProcessManagement/process.c -o Task2_ProcessManagement/process.o

# Compile Task 1 files
Task1_Algorithms/fcfs.o: Task1_Algorithms/fcfs.c Task1_Algorithms/algorithms.h
	$(CC) $(CFLAGS) -c Task1_Algorithms/fcfs.c -o Task1_Algorithms/fcfs.o

Task1_Algorithms/sjf.o: Task1_Algorithms/sjf.c Task1_Algorithms/algorithms.h
	$(CC) $(CFLAGS) -c Task1_Algorithms/sjf.c -o Task1_Algorithms/sjf.o

Task1_Algorithms/priority.o: Task1_Algorithms/priority.c Task1_Algorithms/algorithms.h
	$(CC) $(CFLAGS) -c Task1_Algorithms/priority.c -o Task1_Algorithms/priority.o

Task1_Algorithms/roundrobin.o: Task1_Algorithms/roundrobin.c Task1_Algorithms/algorithms.h
	$(CC) $(CFLAGS) -c Task1_Algorithms/roundrobin.c -o Task1_Algorithms/roundrobin.o

# Compile Task 3 files
Task3_SchedulerExecution/scheduler.o: Task3_SchedulerExecution/scheduler.c Task3_SchedulerExecution/scheduler.h
	$(CC) $(CFLAGS) -c Task3_SchedulerExecution/scheduler.c -o Task3_SchedulerExecution/scheduler.o

# Compile Task 4 files
Task4_Performance/performance.o: Task4_Performance/performance.c Task4_Performance/performance.h
	$(CC) $(CFLAGS) -c Task4_Performance/performance.c -o Task4_Performance/performance.o

# Compile Task 5 files
Task5_Optimization/optimization.o: Task5_Optimization/optimization.c Task5_Optimization/optimization.h
	$(CC) $(CFLAGS) -c Task5_Optimization/optimization.c -o Task5_Optimization/optimization.o

# Clean up
clean:
	rm -f $(OBJS) $(TARGET)
	@echo "Cleaned up all object files and executable."

# Run the program
run: $(TARGET)
	./$(TARGET)

# Help
help:
	@echo "Available commands:"
	@echo "  make all    - Build the project (default)"
	@echo "  make clean  - Remove object files and executable"
	@echo "  make run    - Build and run the program"
	@echo "  make help   - Show this help message"

.PHONY: all clean run help
