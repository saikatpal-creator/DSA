#include <stdio.h>
#include <string.h>


#define MAX 100

// Function to evaluate postfix expression
int evaluatePostfix(char* exp) {
    int n,ch;
    printf(" Enter the number of element in stack :");
    scanf("%d",&n);
    int stack[n];  // Stack to store operands
    int top = -1;    // Top of the stack
    
    // Helper function to push elements to the stack
    void push(int val) {
        if (top == n - 1) {
            printf("Stack overflow\n");
            return;
        }
        stack[++top] = val;
    }

    // Helper function to pop elements from the stack
    int pop() {
        if (top == -1) {
            printf("Stack underflow\n");
            return -1;
        }
        // ch=stacl[top];
        // top=top-1;
        // return  ch;
        return stack[top--];
    }
    
    // Traverse the postfix expression
    for (int i = 0; exp[i] != '\0'; i++) {
        // If the character is a digit, push it to the stack
        if (exp[i]>='0' && exp[i]<='9') {
            push(exp[i] - '0');  // Convert char to int
        } else if(exp[i]=='+' || exp[i]=='-' || exp[i]=='*' || exp[i]=='/' ) {
            // Operator encountered
            int val2 = pop();
            int val1 = pop();
            switch (exp[i]) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
            }
        }
    }

    // The final result will be the only element left in the stack
    return pop();
}

int main() {
    char expression[MAX];

    // Input the postfix expression
    printf("Enter the postfix expression: ");
    scanf("%s", expression);

    // Evaluate the postfix expression and print the result
    int result = evaluatePostfix(expression);
    printf("The evaluated result is: %d\n", result);

    return 0;
}