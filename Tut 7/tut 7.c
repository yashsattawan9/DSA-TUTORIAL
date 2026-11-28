
#include <stdio.h>
#include <math.h>

#define size 100

double stack[size];
int top = -1;

// Insert element into stack
void push(double x) {
    stack[++top] = x;
}

// Remove element from stack
double pop() {
    return stack[top--];
}

// Evaluate postfix expression
double post(char exp[]) {
    int i;
    double a, b;

    // Read expression character by character
    for (i = 0; exp[i] != '\0'; i++) {

        // If character is a digit, push it
        if (exp[i] >= '0' && exp[i] <= '9')
            push(exp[i] - '0');

        // If character is an operator
        else {
            b = pop();  // Second operand
            a = pop();  // First operand

            // Perform operation and push result
            switch (exp[i]) {
                case '+': push(a + b); break;
                case '-': push(a - b); break;
                case '*': push(a * b); break;
                case '/': push(a / b); break;
                case '^': push(pow(a, b)); break;
            }
        }
    }

    // Return final result
    return pop();
}

int main() {
    char exp[size];

    // Accept postfix expression
    printf("Enter postfix expression: ");
    scanf("%s", exp);

    // Display evaluated result
    printf("Result = %f", post(exp));

    return 0;
}
