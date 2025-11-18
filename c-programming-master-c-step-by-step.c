/*
 * Course: C Programming Master C Step By Step
 * Platform: Embedded Systems
 * Author: Ashraf S A AlMadhoun
 * 
 * Description:
 * This code demonstrates the core concepts taught in the "C Programming Master C Step By Step" course.
 * It provides a practical implementation that students can study, modify, and
 * use as a foundation for their own projects.
 * 
 * Learning Objectives:
 * - Understand the fundamental principles covered in this course
 * - Practice implementing the concepts with real code
 * - Build a working example that can be extended
 * 
 * Hardware Requirements:
 * - Development board (Embedded Systems)
 * - Components as specified in CIRCUIT.md
 * - USB cable for programming
 * 
 * Pin Connections:
 * Refer to CIRCUIT.md for detailed wiring diagrams and pin assignments.
 * 
 * Usage:
 * 1. Review the code structure and comments
 * 2. Connect hardware according to CIRCUIT.md
 * 3. Upload code to your development board
 * 4. Monitor serial output for debugging
 * 
 * Course Link: https://www.udemy.com/course/c-programming-master-c-step-by-step/
 * Repository: https://github.com/engasm89/c-programming-master-c-step-by-step
 * 
 * Copyright (c) 2025 Ashraf S A AlMadhoun
 * Licensed under MIT License
 */

/*
 * Course: C Programming Master C Step By Step
 * Platform: Embedded Systems
 * Author: Ashraf S A AlMadhoun
 * Purpose: Auto-generated metadata block to document the learning goals.
 * Notes: Auto-generated metadata block (2025-11-18)
 */

/*
 * Course: C Programming Master C Step By Step
 * Platform: Embedded Systems
 * Author: Ashraf S A AlMadhoun
 * Purpose: Auto-generated metadata block to document the learning goals.
 * Notes: Auto-generated metadata block (2025-11-18)
 */

#include <stdio.h> // Include I/O for printing output
#include <string.h> // Include string.h for string operations

// Define a structure to hold student information
typedef struct { // Begin struct definition
  char name[32]; // Character array for student name
  int score; // Integer field for student score
} Student; // End struct type

// Function to compute average of an integer array
double average(const int *arr, size_t n) { // Function signature
  int sum = 0; // Initialize sum to zero
  for (size_t i = 0; i < n; ++i) { // Loop over array elements
    sum += arr[i]; // Accumulate values into sum
  } // End loop
  return n ? (double)sum / (double)n : 0.0; // Return average or 0
} // End function

// Function to print a Student record
void print_student(const Student *s) { // Function to print student
  printf("%s:%d\n", s->name, s->score); // Print name and score
} // End function

// Program entry point point
// Main routine: orchestrates the c programming master c step by step scenario
int main(void) { // Start of main function
  printf("C Programming: Master C Step by Step\n"); // Title output
  int data[] = {10, 20, 30, 40, 50}; // Initialize an integer array
  size_t n = sizeof(data) / sizeof(data[0]); // Compute array length
  double avg = average(data, n); // Compute the average value
  printf("avg=%.2f\n", avg); // Print average
  Student s; // Declare a Student variable
  strncpy(s.name, "Ashraf", sizeof(s.name)); // Copy name into struct
  s.name[sizeof(s.name) - 1] = '\0'; // Ensure null termination
  s.score = 95; // Assign a score
  print_student(&s); // Print the student record
  for (int i = 0; i < 3; ++i) { // Loop to demonstrate control flow
    printf("i=%d\n", i); // Print loop counter
  } // End loop
  return 0; // Return success
} // End of main function

