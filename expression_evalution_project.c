#include <stdio.h>
#include <ctype.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch) {
    if (top < MAX - 1)
        stack[++top] = ch;
}

char pop() {
    if (top == -1)
        return '\0';
    return stack[top--];
}

int precedence(char ch) {
    if (ch == '^') return 3;
    if (ch == '*' || ch == '/') return 2;
    if (ch == '+' || ch == '-') return 1;
    return 0;
}

int isOperator(char ch) {
    return ch == '+' || ch == '-' ||
           ch == '*' || ch == '/' || ch == '^';
}

void infixToPostfix(char infix[]) {
    char postfix[MAX];
    int j = 0;
    top = -1;

    for (int i = 0; infix[i] != '\0'; i++) {
        char ch = infix[i];

        if (isalnum((unsigned char)ch))
            postfix[j++] = ch;

        else if (ch == '(')
            push(ch);

        else if (ch == ')') {
            while (top != -1 && stack[top] != '(')
                postfix[j++] = pop();
            if (top != -1)
                pop();
        }

        else if (isOperator(ch)) {
            while (top != -1 && stack[top] != '(' &&
                  (precedence(stack[top]) > precedence(ch) ||
                  (precedence(stack[top]) == precedence(ch)
                   && ch != '^'))) {
                postfix[j++] = pop();
            }
            push(ch);
        }
    }

    while (top != -1)
        postfix[j++] = pop();

    postfix[j] = '\0';
    printf("Postfix Expression: %s\n", postfix);
}

int evaluatePostfix(char postfix[]) {
    int values[MAX];
    int t = -1;

    for (int i = 0; postfix[i] != '\0'; i++) {
        char ch = postfix[i];

        if (isdigit((unsigned char)ch))
            values[++t] = ch - '0';

        else if (isOperator(ch)) {
            if (t < 1)
                return 0;

            int b = values[t--];
            int a = values[t--];

            switch (ch) {
                case '+': values[++t] = a + b; break;
                case '-': values[++t] = a - b; break;
                case '*': values[++t] = a * b; break;
                case '/':
                    if (b == 0) return 0;
                    values[++t] = a / b;
                    break;
                case '^': {
                    int result = 1;
                    for (int k = 0; k < b; k++)
                        result *= a;
                    values[++t] = result;
                    break;
                }
            }
        }
        else
            return 0;
    }

    if (t != 0)
        return 0;

    return values[t];
}

int main() {
    int choice;
    char expression[MAX];

    while (1) {
        printf("\n--- Expression Evaluation System ---\n");
        printf("1. Infix to Postfix Conversion\n");
        printf("2. Postfix Evaluation\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter Infix Expression: ");
                scanf("%99s", expression);
                infixToPostfix(expression);
                break;

            case 2:
                printf("Enter Postfix Expression: ");
                scanf("%99s", expression);
                printf("Result: %d\n",
                       evaluatePostfix(expression));
                break;

            case 3:
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }
}