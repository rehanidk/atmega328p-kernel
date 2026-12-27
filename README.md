# Preemptive RTOS Kernel & Fault Monitor

A small preemptive RTOS kernel and fault monitor written in C and AVR assembly for the ATmega328P with no external RTOS libraries. It runs a few tasks at once like
- button input
- potentiometer threshold checks
- RGB LED and buzzer alarms
- an LCD or shift register
It also lets me check stack usage and trigger faults live over UART
