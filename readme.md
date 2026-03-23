Mini RTOS Framework (C | Embedded Systems)

A modular Mini RTOS framework implemented in C that simulates core real-time embedded system functionalities including task scheduling, inter-process communication (IPC), timer services, peripheral abstraction, persistent logging, and a command-line interface.

The system is designed using industry-standard embedded principles with a focus on modularity, scalability, and clear separation between application logic and system services.

Overview

This project models a lightweight RTOS environment where multiple application tasks are managed and executed through a cooperative scheduling mechanism. Each subsystem is implemented as an independent module, enabling easier testing, maintainability, and future extensibility.

The design approach closely reflects real-world embedded firmware architectures used in IoT, automotive, and low-level system software.

Core Capabilities
Structured task lifecycle management
Deterministic cooperative scheduling
Message queue-based inter-task communication
Abstracted timer service for time-based control
Hardware abstraction via peripheral layer
Persistent logging for debugging and traceability
Interactive shell interface for runtime control
Module Responsibilities
Task Module (task)

Responsible for defining and managing tasks.

Encapsulates task metadata (ID, name, handler)
Uses function pointers to execute task logic
Provides APIs for task creation and initialization
Acts as the entry point for application-level functionality
Scheduler Module (schedular)

Controls execution flow of all tasks.

Implements cooperative scheduling
Executes tasks in a controlled, sequential manner
Maintains task list and execution order
Designed for extension toward priority-based and preemptive models
IPC Module (ipc)

Handles communication between tasks.

Implements message queue mechanism
Enables asynchronous data exchange between modules
Reduces tight coupling between tasks
Forms the base for scalable multi-task communication
Timer Module (timer)

Provides timing and delay services.

Abstract interface for time-based operations
Can be extended to hardware timers (e.g., SysTick, RTC)
Useful for scheduling delays, periodic tasks, and timeouts
Storage Module (storage)

Manages system logging and persistence.

Centralized logging interface
Supports write and read operations
Helps in debugging, tracing, and system monitoring
Can be extended to file systems or non-volatile memory
Peripheral Module (peripherals)

Acts as a hardware abstraction layer.

Provides abstraction over hardware interfaces
Simulates or interfaces with peripherals like GPIO and UART
Decouples application logic from hardware dependencies
Enables portability across different microcontrollers
Shell Module (shell)

Provides runtime interaction with the system.

Command-line interface for user interaction
Can be extended for debugging, diagnostics, and control
Allows dynamic inspection and control of system behavior
Task Behavior

The system includes representative tasks to simulate real embedded workflows:

SensorTask
Simulates acquisition of sensor data and logs the output
UARTTask
Simulates communication by transmitting data and logging events
LEDTask
Simulates actuator behavior through periodic LED toggling

These tasks demonstrate how application-level logic is integrated with system services.

Design Approach

The system is built using principles commonly followed in production-grade embedded firmware:

Clear separation between application and system layers
Modular design enabling independent development and testing
Low coupling between components using IPC
High cohesion within modules
Hardware abstraction for portability
Scalable architecture for future RTOS enhancements
Industry Relevance

This project reflects core concepts expected in embedded systems and firmware roles:

Task lifecycle and scheduling strategies
Inter-process communication design
Hardware abstraction layer implementation
System-level logging and debugging practices

The structure and approach are conceptually aligned with widely used systems such as FreeRTOS and embedded Linux-based architectures.

Extensibility and Future Scope

The current design allows seamless evolution into a more advanced RTOS:

Priority-based task scheduling
Preemptive multitasking using timer interrupts
Integration with real microcontrollers (STM32, PIC)
Interrupt-driven execution model
Memory management (heap and stack monitoring)
Advanced debugging via UART or CLI commands
Author

Shreyas Pawangadkar
