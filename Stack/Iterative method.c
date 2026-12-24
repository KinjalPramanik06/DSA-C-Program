#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Check whether character is an operand
int isOperand(char ch)
{
    return ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') ||(ch >= '0' && ch <= '9'));
}

// Check operator
int isOperator(char ch)
{
    return (ch == '+' || ch == '-' || ch == '*' || ch == '/' ||ch == '%' || ch == '^');
}

// Push operation
void push(char ch)
{
    if (top < MAX - 1)
    {
        stack[++top] = ch;
    }
}

// Pop operation
char pop()
{
    if (top == -1)
        return '\0';

    return stack[top--];
}

// Peek operation
char peek()
{
    if (top == -1)
        return '\0';

    return stack[top];
}

// Operator precedence
int precedence(char ch)
{
    if (ch == '^')
        return 3;

    if (ch == '*' || ch == '/' || ch == '%')
        return 2;

    if (ch == '+' || ch == '-')
        return 1;

    return 0;
}

// Convert infix to postfix
void infixToPostfix(char infix[], char postfix[])
{
    int i = 0, j = 0;
    char ch;

    top = -1;

    while (infix[i] != '\0')
    {
        ch = infix[i];

        if (isOperand(ch))
        {
            postfix[j++] = ch;
        }
        else if (ch == '(')
        {
            push(ch);
        }
        else if (ch == ')')
        {
            while (top != -1 && peek() != '(')
            {
                postfix[j++] = pop();
            }

            if (top != -1)
                pop();
        }
        else if (isOperator(ch))
        {
            while (top != -1 && isOperator(peek()) &&(precedence(peek()) > precedence(ch) ||(precedence(peek()) == precedence(ch) && ch != '^')))
            {
                postfix[j++] = pop();
            }

            push(ch);
        }

        i++;
    }

    while (top != -1)
    {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';
}

// Reverse expression and interchange brackets
void reverseExpression(char infix[], char reversed[])
{
    int i, j = 0;
    int len = strlen(infix); //till here written

    i = len - 1;

    while (i >= 0)
    {
        if (infix[i] == '(') 
            reversed[j++] = ')';

        else if (infix[i] == ')')
            reversed[j++] = '(';

        else
            reversed[j++] = infix[i];

        i--;
    }

    reversed[j] = '\0';
}

// Convert reversed infix to postfix
void reversedToPostfix(char infix[], char postfix[])
{
    int i = 0, j = 0;
    char ch;

    top = -1;

    while (infix[i] != '\0')
    {
        ch = infix[i];

        if (isOperand(ch))
        {
            postfix[j++] = ch;
        }
        else if (ch == '(')
        {
            push(ch);
        }
        else if (ch == ')')
        {
            while (top != -1 && peek() != '(')
            {
                postfix[j++] = pop();
            }

            if (top != -1)
                pop();
        }
        else if (isOperator(ch))
        {
            while (top != -1 &&isOperator(peek()) && (precedence(peek()) > precedence(ch) ||(precedence(peek()) == precedence(ch) && ch == '^')))
            {
                postfix[j++] = pop();
            }

            push(ch);
        }

        i++;
    }

    while (top != -1)
    {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';
}

// Reverse string
void reverseString(char str[])
{
    int i = 0;
    int j = strlen(str) - 1;
    char temp;

    while (i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }
}

// Convert infix to prefix
void infixToPrefix(char infix[], char prefix[])
{
    char reversed[MAX];
    char postfix[MAX];

    reverseExpression(infix, reversed);

    reversedToPostfix(reversed, postfix);

    strcpy(prefix, postfix);

    reverseString(prefix);
}

// Main function
int main()
{
    char infix[MAX];
    char postfix[MAX];
    char prefix[MAX];

    printf("Enter infix expression: ");
    scanf("%99s", infix);

    infixToPostfix(infix, postfix);

    infixToPrefix(infix, prefix);

    printf("\nInfix Expression: %s", infix);
    printf("\nPostfix Expression: %s", postfix);
    printf("\nPrefix Expression: %s", prefix);

    return 0;
}