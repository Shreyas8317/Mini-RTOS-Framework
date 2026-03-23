Mini RTOS Framework (C | Embedded Systems)

A modular Mini RTOS framework implemented in C, designed to simulate core real-time embedded system functionalities such as task scheduling, inter-process communication (IPC), timer services, peripheral abstraction, persistent logging, and a command-line interface.

The project follows industry-level embedded design practices with emphasis on modularity, scalability, and hardware abstraction.

Overview

This system simulates a lightweight RTOS environment where multiple tasks are scheduled and executed using a cooperative scheduling model. Core services such as IPC, timer, storage, peripherals, and scheduling are implemented as independent modules to ensure clean separation of concerns and maintainability.

Key Features
Modular RTOS architecture
Cooperative task scheduler
IPC using message queues
Timer service abstraction
Peripheral abstraction layer
Centralized logging subsystem
Interactive command-line shell
Maintainable and scalable embedded C design
System Architecture
+-------------------------+
|       Application       |
| (Sensor/UART/LED Tasks) |
+-----------+-------------+
            |
            v
+-------------------------+
|        Scheduler        |
+-----------+-------------+
            |
            v
+-------------------------+
|      Core Services      |
| IPC | Timer | Storage   |
+-----------+-------------+
            |
            v
+-------------------------+
|   Peripheral Layer      |
|   (Hardware Abstraction)|
+-------------------------+
Functional Description
Task Management (task)
Tasks are implemented using function pointers
Each task represents an independent execution unit
Supports dynamic creation and registration
Scheduler (schedular)
Implements cooperative scheduling
Executes tasks sequentially
Designed for extension to priority-based and preemptive scheduling
Inter-Process Communication (ipc)
Message queue-based communication
Enables decoupled task interaction
Supports scalable communication patterns
Timer Service (timer)
Provides time-based control mechanisms
Abstracted for portability to hardware timers
Storage (storage)
Centralized logging system
Supports persistent log storage and retrieval
Enables debugging and traceability
Peripheral Layer (peripherals)
Hardware abstraction layer for device interaction
Can be extended to real MCU peripherals (GPIO, UART, etc.)
Improves portability across platforms
Command Shell (shell)
Interactive runtime interface
Can be extended with diagnostic and control commands
Execution Flow
System Boot
   |
   v
Initialize Modules
 (IPC, Storage, Timer, Peripherals, Scheduler)
   |
   v
Create and Register Tasks
   |
   v
Start Scheduler
   |
   v
Execute Tasks
   |
   v
Store Logs
   |
   v
Enter Command Shell
Task Description
Task Name	Description
SensorTask	Simulates sensor data acquisition
UARTTask	Simulates communication interface
LEDTask	Simulates actuator control
Build and Run (Windows - MinGW)
Compilation
gcc main.c task.c schedular.c timer.c ipc.c storage.c shell.c peripherals.c -o mini_rtos.exe
Execution
mini_rtos.exe
Design Principles
Separation of concerns
Modular and scalable architecture
Low coupling and high cohesion
Hardware abstraction for portability
Maintainable and testable code
Industry Relevance

This project demonstrates practical embedded system design aligned with real-world firmware development:

Task lifecycle and scheduling strategies
Inter-process communication mechanisms
Hardware abstraction layer design
Logging and debugging infrastructure

The architecture is conceptually aligned with systems such as FreeRTOS and embedded Linux environments.

Future Enhancements
Priority-based scheduler
Preemptive multitasking (tick-based scheduling)
Integration with microcontrollers (STM32, PIC)
Interrupt-driven execution
Memory management (heap and stack monitoring)
UART-based debugging interface

Author 
Shreyas Pawangadkar