/*
    Dojo 1

    Name: Eduard Rednic

*/

#include <stdio.h>
#include <limits.h> 

// --- Function Prototypes ---
void task_1_data_types_and_output();
void task_2_constants_memory_and_limits();
void task_3_operators_and_flow_control();

int main() {
 
    task_1_data_types_and_output();
    
    task_2_constants_memory_and_limits();
    
    task_3_operators_and_flow_control();

    return 0; 
}

// =================================================================
// TASK 1: I/O and Basic Data Types 
// =================================================================
void task_1_data_types_and_output() {
    printf("\n");
    printf("--- Task 1: I/O and Basic Data Types ---\n");

    // Concept: Basic printf and Format Specifiers 
    // TODO 1: Declare a float variable PI to 3.14159 and print it formatted to exactly 4 decimal places.
    float pi = 3.14159;
    printf("%.4f\n", pi);
    //Using the format specifier % which will be replaced by variable pi and also adding .4f meaning 4 decimal places to the float.

    // Concept: Integer Variable Use 
    // TODO 2: Declare an integer variable 'year' and print a string %d with the current year.
    int year = 2026;
    printf("%d\n", year);
    // Similar to above

    // Concept: Integer Overflow Check
    // TODO 3: Declare an integer. Set it to INT_MAX. Add 2 to it. Print the result.
    int todo_3 = INT_MAX;
    todo_3 += 2;
    printf("%d\n", todo_3);
    // Similar to above but this time we see that when we add more than the maximum value we have set it to be, it goes negative.
    
    // Concept: Character Arithmetic 
    // TODO 4: Declare a char 'C'. Subtract 3 from it. Print the result using %c, then print it again using %d.
    char todo_4 = 'C';
    todo_4 -= 3;
    printf("%c\n", todo_4);
    printf("%d\n", todo_4);
    // Characters like 'C' are actually and integer under the hood so it is 67, for example 'A' is 65, when we subtract 3 when 'C' is a char then we get @ which
    // is the 64. Then when we do the same to it but as integer we get the int 64.
    
    printf("\n");
}


// =================================================================
// TASK 2: Constants, Memory and Unsigned Integers 
// =================================================================
void task_2_constants_memory_and_limits() {
    printf("--- Task 2: Constants and Memory ---\n");

    // Concept: const keyword 
    // TODO 5: Declare a const integer MAX_SCORE = 100, attempt to change it to 120.
    const int MAX_SCORE = 100;
    // MAX_SCORE = 120;
    printf("%d\n", MAX_SCORE);
    // Didn't work the first time got error for read-only variable, we cannot change the constant variable set so I commented it out.
    // Then it worked but of course with value 100 not 120.
    
    // Concept: sizeof operator 
    // TODO 6: Declare one variable of type 'long' and one of type 'double'. Print the size of each using sizeof() and the %zu specifier.
    long tudo_6_a = 0;
    double tudo_6_b = 100;
    printf("%zu\n", sizeof(tudo_6_a));
    printf("%zu\n", sizeof(tudo_6_b));
    // long and double are allocating both size 8 bytes, hence no matter how large the value we give it, it will still allocate 8 bytes.

    // Concept: Unsigned Integer Behavior 
    // TODO 7: Declare an unsigned short 'code'. Set code = USHRT_MAX. Print it with %u. Then set code = code + 1 and print again to show wrapping.
    unsigned short code = USHRT_MAX;
    printf("%u\n", code);
    code += 1;
    printf("%u\n", code);
    // Here we see that with unsigned compared to rpevious exercise we get 0 when we go over the limit specified.

    printf("\n");
}


// =================================================================
// TASK 3: Operators and Control Flow 
// =================================================================
void task_3_operators_and_flow_control() {
    printf("--- Task 3: Operators and Control Flow ---\n");

    // Concept: Increment Operators 
    int x = 7;
    int y;
    // TODO 8a: Post-increment: y = x++; Print the NEW value of x and the value assigned to y.
    y = x++;
    printf("%d\n", x);
    printf("%d\n", y);
    // Here we can see that it read from left to right, sees x first and sets y as 7, then adds 1 to x and sets the new value for x, we see that x = 8 and y = 7 on output.
    
    // TODO 8b: Reset x=10. Pre-increment: y = ++x; Print the NEW value of x and the value assigned to y.
    x = 10;
    y = ++x;   
    printf("%d\n", x);
    printf("%d\n", y);
    // Same as above but now ++ is on the left so we add 1 to x and then we assign that new value to y, so both are 11.

    // Concept: Bitwise Operators 
    int bit_num = 26; // Start with a power of 2 (11010 in binary)
    // TODO 9a: Right shift bit_num by 2 (>> 2) and print the result.
    bit_num = bit_num >> 2;
    printf("%d\n", bit_num);
    // What happens is we basically devide the int 26 with 2^2 so 4, hence we get 6, but also the int 26 is 11010 as binary and 10 gets taken away, remaining 110 which is also 6.

    // TODO 9b: Left shift the result from 9a by 1 (<< 1) and print.
    bit_num = bit_num << 1;
    printf("%d\n", bit_num);
    // Here we multuiply by 2^1 so 2, or adding a 0 at the end of the bit 110 adding a 0 so 1100, we get 12.

    // Concept: Ternary Operator 
    int score_a = 77;
    int score_b = 98;
    // TODO 10: Use a single ternary operator to assign the HIGHER score to a variable 'best_score'.
    int best_score = (score_a > score_b) ? score_a : score_b;
    printf("%d\n", best_score);
    // ? means the condition if, then first one as in score_a would if yes and second if no.

    // Concept: while loop and Accumulator 
    // TODO 11: Use a while loop to sum all even numbers from 4 to 16, print the running total each iteration.
    int number = 4;
    int sum = 0;
    while (number <= 16) {
        sum += number;
        printf("%d\n", sum);
        number += 2;
    }
    // Here we use a while loop and set it to smaller or equal than 16 so when gets to 18 it will stop and not run, sum goes first so we print the 4 and then printing and lastly
    // adding + 2 to each integer.
}