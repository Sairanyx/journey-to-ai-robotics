/*
    Dojo 3
    Name: Eduard Rednic
*/
#include <stdio.h>
#include <limits.h> 
#include <stdlib.h>
// --- Function Prototypes ---
void task_1();
void task_2();
void task_3();
void task_4();
void swapValues(int *x, int *y);
void task_3_helper(int *p, int *largest, int *smallest);
int* createPowerArray(int n) ;
int main() {
 
    task_1();
    
    task_2();
    
    task_3();
    task_4();
    return 0; 
}
// =================================================================
// TASK 1
// =================================================================
void swapValues(int *x, int *y) {
    // TODO 2: 
    // Print the memory addresses of the two variables inside the function.
    printf("Memory addresses of the two variables, for x: %p and for y: %p\n", x, y);
    // TODO 3: 
    // Swap the values without using a temporary variable.
    *x = *x ^ *y;
    *y = *x ^ *y;
    *x = *x ^ *y;
    // Used bitwiese operator here.
}
void task_1() {
    printf("\n");
    printf("--- Task 1 ---\n");
    // TODO 1: 
    // Write a C program that swaps two integer values using a function and pointers.
    // Create a function named swapValues().
    int x = 10;
    int y = 1;
    // TODO 4:
    // In main(), display the values before and after swapping.
    printf("Before swap: x is %d and y is %d\n", x, y);
    swapValues(&x, &y);
    printf("After swap: x is %d and y is %d\n", x, y);
    printf("\n");
}

// =================================================================
// TASK 2
// =================================================================
void task_2() {
    printf("\n");
    printf("--- Task 2 ---\n");
    // TODO 1: 
    // Write a C program to find the sum of elements in an array using pointers.
    // Declare and initialize an array of 5 integers. Use a pointer to access the array elements.
    int array[5] = {1,2,3,4,5};
    int *p = array;
    int sum = 0;
    for (int i = 0; i < 5; i ++) {
        sum += *p;
        p++;
    }
    // TODO 2: 
    // Display the sum of all elements
    printf("Sum of all values in the array using pointers to access is: %d", sum);
    printf("\n");
}

// =================================================================
// TASK 3
// =================================================================
void task_3_helper(int *p, int *largest, int *smallest) {
    // TODO 2: 
    // Inside the function, use pointers to find the largest element and the smallest element.
    for (int i = 0; i < 5; i++) {
        if (i == 0) {
            *largest = *p;
            *smallest = *p;
        }
        if (*(p + i) > *largest) {
            *largest = *(p + i);
        }
        if (*(p + i) < *smallest) {
            *smallest = *(p + i);
        }
    }
}
// Using the addresses of the array and the two variables as pointers integers, making a loop that searches through all of them one at a time and changes the value of inside the 2 addreses
// as smallest and largest.
void task_3() {
    printf("\n");
    printf("--- Task 3 ---\n");
    // TODO 1: 
    // Write a C program that passes an array to a function using pointers to analyze its elements.
    // Declare and initialize an array of 5 integers and pass the array to a function using a pointer.
    int array[5] = {1,2,3,4,5};
    int largest;
    int smallest;
    task_3_helper(array, &largest, &smallest);
    // TODO 3: 
    // Display the results in the main()
    printf("Largest element in array is: %d\nSmallest element in array is : %d\n", largest, smallest);
    // As asked making an array and passing the first address of it a long with the address of the two variables.
    
    printf("\n");
}

// =================================================================
// TASK 4
// =================================================================
int* createPowerArray(int n) {
    // TODO 1: 
    // Write a C program that:
    // Defines a function createPowerArray() that returns a pointer to a dynamically allocated array con
    // taining the first n powers of 2.
    int *array = malloc(n * sizeof(int));
    array [0] = 1;
    for (int i = 1; i < n; i ++) {
        array[i] = array[i-1] * 2;
    }
    return array;
}
    // Using malloc to allocate 6 * size of int so 4x6 25 bytes. Setting first index to 1 then multiplying the previous with 2 as we are on 1 from default.
void task_4() {
    printf("\n");
    printf("--- Task 4 ---\n");
    // TODO 2: 
    // In main(), call the function, print the elements using pointers, and free the memory
    int n = 6;
    int *result = createPowerArray(n);
    
    for (int i = 0; i < n; i++) {
        printf("%d ", *(result + i));
    }
    free(result);
    // Calling the function and setting the returned array into result then itterating to print.
printf("\n");
    printf("\n");
}

