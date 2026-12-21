/*
    Dojo 2
    Name: Eduard Rednic
*/
#include <stdio.h>
#include <limits.h> 
#include <string.h>
// --- Function Prototypes ---
void task_1();
void task_2();
void makeUpperCase(char str[]);
void task_3();
void task_4();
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
void task_1() {
    printf("\n");
    printf("--- Task 1 ---\n");
    // TODO 1: 
    // Write a C program that asks the user to enter two positive integer numbers and stores them in variables.
    int a;
    int b;
    printf("Enter 2 numbers, both positive and non 0\n");
    printf("Enter first number please\n");
    scanf("%d", &a);
    printf("Enter second number please\n");
    scanf("%d", &b);
    // Setting the variables a and b, then asking user to add a int value to each a and then b
    
    // TODO 2: First, check whether both numbers are greater than 0. If either number is not positive, the program
    // should print "Invalid Input." If the numbers are valid, the program should add them and store the
    // result in a third variable.
    int result;
    if (a > 0 && b > 0) {
        result = a + b;
    }  else {
        printf("Invalid Input\n");
    }
    // setting the new variable and using the && and "and" to check if both a and b bigger than 0, if they are we add them up, if not we print the phrase.
  
    // TODO 3: Next, increase the value of the third variable by 1 without using an arithmetic operator. After that,
    // multiply the updated result by 2 using a bitwise operator.
    result++;
    result = result << 1;
    // adding + 1 to result then moving 1 to the right as in multiply by 2^1 so 2.
    // TODO 4: Finally, use a comparison operator to check whether the final result is greater than 50. If it is, print
    // "Big Number"; otherwise, print "Small Number."
    if (result > 50) {
        printf("Big Number\n");
    } else {
        printf("Small Number\n");
    }
    // 
    
    printf("\n");
}

// =================================================================
// TASK 2
// =================================================================
void makeUpperCase(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
            i += 1;
        } else {
            i += 1;
        }
    }
}
void task_2() {
    printf("\n");
    printf("--- Task 2 ---\n");
    // TODO 1: Write a C program that reads a string from the user and converts all lowercase letters in it to uppercase.
    // Create a function makeUpperCase() that converts all lowercase letters in the string to uppercase.
    // The function must modify the string in place.
    // (Hint: Use the ASCII values and the number 32 to convert lowercase letters to uppercase.)
    //  You are not allowed to use any built-in function.
    char input[100];
    printf("Enter a string: ");
    scanf("%s", input);
    makeUpperCase(input);
    printf("%s\n", input);
    // We set it to char type and make an array of 100 places. We ask for input and then call the function by using the input as arguement. Function is itterating thourgh all
    // the chars in the array and checks if its lowercase by first checking if the value is between a and z, then if it is we subtract 32 to get to the uppercase value chars.
    // no need to return anything as we have set it as void, and input will be changed on the spot in the new function.
    // TODO 2: In main(), prompt the user to enter a string, call the function, and then print the modified string.
    // Test your program with the following input: Input: Enter a string: heLLo, Expected Output: HELLO
    // We prompt the user as explained above and the output is right.
    
    printf("\n");
}

// =================================================================
// TASK 3
// =================================================================
void task_3() {
    printf("\n");
    printf("--- Task 3 ---\n");
    // TODO 1: Write a C program to analyze temperature data for five days. The program should use an array to prompt
    // the user to enter the temperature five times.
    // During the iteration, determine and display the highest and lowest temperatures entered so far. Also
    // count how many days have a temperature below 0.
    int temperature[5];
    int days = 0;
    int i = 0;
    int highest;
    int lowest;
    while (i < 5) {
        printf("Add 5 temperatures, add number %d: ", i + 1);
        scanf("%d", &temperature[i]);
        if (temperature[i] < 0) {
            days += 1;
        }
        if (i == 0) {
            highest = temperature[i];
            lowest = temperature[i];
        }
        if (temperature[i] > highest) {
            highest = temperature[i];
        }
        if (temperature[i] < lowest) {
            lowest = temperature[i];
        }
        i += 1;
    }
    // We set up variables then a while loop to check times and added the if conditions
    // TODO 2: Test your program with the following inputs:
    // Input: (10,-2, 5, 0, 15)
    // Expected Output: Highest: 15 | Lowest:-2 | Freezing Days: 1
    // Input: (-5,-2,-10,-1,-3)
    // Expected Output: Highest:-1 | Lowest:-10 | Freezing Days: 5 | Extreme Winter Warning!
    printf("Highest: ");
    printf("%d ", highest);
    printf(" | Lowest: ");
    printf("%d ", lowest);
    printf(" | Freezing Days: ");
    printf("%d ", days);
    // TODO 3: Finally, check whether the number of freezing days is equal to 5. If it is, print the message "Extreme
    // Winter Warning!".
    if (days == 5) {
        printf(" | Extreme Winter Warning!\n");
    }
    printf("\n");
}
    // Not a lot of comments here, pretty straighforward.


// =================================================================
// TASK 4
// =================================================================
void task_4() {
    printf("\n");
    printf("--- Task 4 ---\n");
    // TODO 1: Write a C program that creates a 9×9 grid of characters. First, initialize every cell in the grid with the character "0".
    char grid[9][9];
    char pick[10];
    for (int i = 0; i < 9; i ++) {
        for (int j = 0; j < 9; j++) {
            grid[i][j] = '0';
        }
    }
    // settng up the grid, running 2 loops with for, once the column lets say 0 then through all the columns from 0 - 8, then again with row 1 etc.
    
    // TODO 2: Then, ask the user to enter either "Upper" or "Lower".
    printf("Pick either Upper of Lower by typing it below:\n");
    scanf("%s", pick);
    // Simple print and scan.
  
    // TODO 3: If the user enters "Upper", change all characters on or above the main diagonal to "*". If the user enters "Lower", change all characters on or below the main diagonal to "*".
    if (strcmp(pick, "Upper") == 0) {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (j >= i) grid[i][j] = '*';
            }
        }
    }
    if (strcmp(pick, "Lower") == 0) {
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            if (j <= i) grid[i][j] = '*';
        }
    }
    }
    // Same idea as the Todo 1, itterating through rows and columns one by one and changing when needed.
    // TODO 4: Finally, display the complete grid on the screen, printing each character with a space between them for
    // better readability.
        for (int i = 0; i < 9; i ++) {
            for (int j = 0; j < 9; j++) {
                printf("%c ", grid[i][j]);
            }
            printf("\n");
        
        }
    // Similar idea as Todo 1 and 3.
    
    printf("\n");
}


