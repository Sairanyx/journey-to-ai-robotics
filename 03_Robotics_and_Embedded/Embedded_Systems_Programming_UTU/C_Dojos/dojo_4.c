/*
    Dojo 4
    Name: Eduard Rednic
*/
#include <stdio.h>
#include <limits.h> 
#include <stdlib.h>
typedef struct {
char title[50];
int id;
} Book_t;
// --- Function Prototypes ---
void task_1();
void task_2();
void task_3();
float GetAverage(int* array, int N);
int* GetReversedArray(int* array, int N);
void PrintBookRecords(Book_t *books, int N);
int main() {
 
    task_1();
    
    task_2();
    
    task_3();
    return 0; 
}
// =================================================================
// TASK 1
// =================================================================
float GetAverage(int* array, int N) {
     int sum = 0;
     float average;
     for (int i = 0; i < N; i++) {
        sum += array[i];
     }
     average = (float)sum / N;
     return average;
}
void task_1() {
    printf("\n");
    printf("--- Task 1 ---\n");
    // TODO 1: 
    // Write a C program to calculate the average of an integer array:
    // Ask the user to input the size of the array and read it into a variable N.
    int N;
    printf("Input the size of an array you would like (interger, non zero, non negative): ");
    scanf("%d", &N);
    //Straighforward here
    // TODO 2: 
    // Dynamically allocate memory for the array of N integers.
    int *array = malloc(N * sizeof(int));
    // Allocating memory of N times 4 bytes.
    // TODO 3: 
    // Pass the array to a function float GetAverage(int* arr, int N) and print the result.
    for (int i = 0; i < N; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &array[i]);
    }
    float average = GetAverage(array, N);
    printf("Average: %.2f\n", average);
    free(array);
    // Asking to add elements in while iterating them in a loop, and passing them to the function above. Then returned average, freed memory and printed.
    // TODO 4:
    // Test the program with N = 4 for simplicity.
    // I tested it, output can be seen on screenshot.
    printf("\n");
}

// =================================================================
// TASK 2
// =================================================================
// TODO 3: 
// The function should allocate a new array, fill it with the original elements in reverse order
// and return the new pointer.
int* GetReversedArray(int* array, int N) {
    int *new_array = malloc(N * sizeof(int));
    for (int i = 0; i < N; i++) {
        new_array[i] = array[N-1-i];
    }
    return new_array;
}
void task_2() {
    printf("\n");
    printf("--- Task 2 ---\n");
    // TODO 1: 
    // Write a C program to create a reversed copy of an array:
    // Ask the user to input the size and elements of the array.
    int N;
    printf("Input the size of an array you would like (interger, non zero, non negative): ");
    scanf("%d", &N);
    int *array = malloc(N * sizeof(int));
    for (int i = 0; i < N; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &array[i]);
    }
    // TODO 2: 
    // Pass the array to a function int* GetReversedArray(int* arr, int N).
    int *result = GetReversedArray(array, N);
    // TODO 4:
    // Print the reversed array and ensure you manage the memory correctly.
    for (int i = 0; i < N; i++) {
        printf("%d ", *(result+i));
    }
    free(array);
    free(result);
    
    printf("\n");
}

// =================================================================
// TASK 3
// =================================================================
// TODO 1: 
// Write a C program to manage a library of book records:
// Create a data structure Bookt with two members: title and id.
// It is at the top.
void PrintBookRecords(Book_t *books, int N) {
    for (int i = 0; i < N; i++) {
        printf("Book %d: ID = %d, Title = %s\n", i+1, books[i].id, books[i].title);
    }
}
void task_3() {
    printf("\n");
    printf("--- Task 3 ---\n");
    // TODO 2: 
    // Ask the user for the number of books and dynamically allocate memory for them.
    int n;
    printf("Please enter the number of books you would like to add: ");
    scanf("%d", &n);
    Book_t *books = malloc(n * sizeof(Book_t));
    
    for (int i = 0; i < n; i++) {
        printf("Enter title for book %d: ", i + 1);
        scanf(" %s", books[i].title);
        printf("Enter ID for book %d: ", i + 1);
        scanf(" %d", &books[i].id);
    }
    // TODO 3: 
    // Implement a function void PrintBookRecords(Bookt* books, int N) to display all entries.
    PrintBookRecords(books, n);
    free(books);
    // TODO 4:
    // Test the program with a minimum of 2 books.
    // Tested and seen in screenshot.
    printf("\n");
}

