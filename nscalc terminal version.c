#include <stdio.h>
#include <ctype.h>

int main()
{
    int first_input, second_input, output;
    char o_t;

    printf("What is the operation type: ");
    scanf("%s", &o_t);
    if (o_t == '+' || o_t == '-' || o_t == '*' || o_t == '/') {
    

    printf("What is the first number?: ");
    scanf("%d", &first_input);

    printf("What is the second number?: ");
    scanf("%d", &second_input);

    if (o_t == '+') {
        output = first_input + second_input;
    } else if (o_t == '-') {
        output = first_input - second_input;
    } else if (o_t == '*') {
        output = first_input * second_input;
    } else if (o_t == '/') {
        output = first_input / second_input;
    }


    printf("output is: %d\n", output);

    return 0;
    }

    else {
        printf("Invalid input! Please enter a option.\n");
    }
}