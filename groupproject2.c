/*
 * Robotic Transport System - C Prototype
 * Author: Mah Rukh Mazhar Meriem Boudebza
 * Description: Fully functional embedded C code prototype simulating a robotic system with obstacle detection,
 * delivery navigation, and status feedback using LEDs and UART.
 */

#include <avr/io.h>
#include <util/delay.h>
#include <stdio.h>

#define F_CPU 1000000UL

// Function Prototypes
void init_io();
void init_uart();
void uart_transmit(char data);
void uart_print(const char* str);
void move_forward();
void stop_motor();
void check_obstacle();
void run_test_cases();

// UART transmit single character
void uart_transmit(char data) {
    while (!(UCSRA & (1 << UDRE)));
    UDR = data;
}

// UART print string
void uart_print(const char* str) {
    while (*str) {
        uart_transmit(*str++);
    }
}

// Initialize I/O ports
void init_io() {
    DDRA = 0x00; // Sensor Inputs
    DDRB = 0xFF; // Motor Outputs
    DDRC = 0xFF; // LED Outputs
    PORTA = 0xFF; // Enable pull-up on input
}

// Initialize UART
void init_uart() {
    UCSRB = (1 << TXEN);
    UCSRC = (1 << URSEL) | (1 << UCSZ0) | (1 << UCSZ1);
    UBRRL = 12; // Baud Rate ~4800
}

// Move forward
void move_forward() {
    PORTB |= (1 << PB0);
    PORTB &= ~(1 << PB1);
    uart_print("Moving forward...\n");
}

// Stop motors
void stop_motor() {
    PORTB &= ~(1 << PB0);
    PORTB &= ~(1 << PB1);
    uart_print("Motors stopped.\n");
}

// Check for obstacle
void check_obstacle() {
    if (!(PINA & (1 << PA0))) { // Obstacle detected
        uart_print("Obstacle detected.\n");
        stop_motor();
        PORTC |= (1 << PC0); // LED ON
    } else {
        move_forward();
        PORTC &= ~(1 << PC0); // LED OFF
    }
}

// Run predefined test cases
void run_test_cases() {
    uart_print("Running Test Cases...\n");

    // Test Case: No Obstacle
    uart_print("TC002 - Clear Path:\n");
    PINA |= (1 << PA0); // Simulate no obstacle
    check_obstacle();
    _delay_ms(1000);

    // Test Case: Obstacle Present
    uart_print("TC001 - Obstacle Detected:\n");
    PINA &= ~(1 << PA0); // Simulate obstacle
    check_obstacle();
    _delay_ms(1000);

    // Reset state
    uart_print("Resetting Path...\n");
    PINA |= (1 << PA0);
    check_obstacle();
    _delay_ms(1000);
}

int main(void) {
    init_io();
    init_uart();
    uart_print("System Initialized.\n");

    // Run test cases first
    run_test_cases();

    // Main loop
    while (1) {
        check_obstacle();
        _delay_ms(500);
    }

    return 0;
}
