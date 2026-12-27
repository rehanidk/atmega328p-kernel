# Preemptive RTOS Kernel & Fault Monitor

A small preemptive RTOS kernel and fault monitor written in C and AVR assembly for the ATmega328P with no external RTOS libraries. It runs a few tasks at once, including : 
- button input
- potentiometer threshold checks
- RGB LED and buzzer alarms
- an LCD or shift register

It also lets me check stack usage and trigger faults live over UART


why did I build this project? 
most beginner code hides scheduling behind libraries, I wanted to go outside of my comfort zone and actually understand how chips switch between tasks, handle interrupts, and catch memory issues when RAM is tight.
