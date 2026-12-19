#include <stdio.h>
#include <string.h>

#define MAX 200

char infix[MAX];
int pos = 0;
int error = 0;

// Check whether character is an operand
int isOperand(char ch)
{
    return ((ch >= 'A' && ch <= 'Z') ||(ch >= 'a' && ch <= 'z') ||(ch >= '0' && ch <= '9'));
}

// Expression structure
struct Expression
{
    char prefix[MAX];
    char postfix[MAX];
};

// Combine two expressions
struct Expression combine(
 struct Expression left,
    struct Expression right,
    char op)
{
    struct Expression result;

    // Generate prefix
    result.prefix[0] = op;
    result.prefix[1] = '\0';

    strcat(result.prefix, left.prefix);
    strcat(result.prefix, right.prefix);

    // Generate postfix
    strcpy(result.postfix, left.postfix);
    strcat(result.postfix, right.postfix);

    {
        int len = strlen(result.postfix);

        result.postfix[len] = op;
        result.postfix[len + 1] = '\0';
    }

    return result;
}

// Skip spaces
void skipSpaces()
{
    while (infix[pos] == ' ')
    {
        pos++;
    }
}

// Function declaration
struct Expression expression();

// Factor function
struct Expression factor()
{
    struct Expression result;

    skipSpaces();

    if (infix[pos] == '(')
    {
        pos++;

        result = expression();

        skipSpaces();

        if (infix[pos] == ')')
        {
            pos++;
        }
        else
        {
            error = 1;
        }
    }
    else if (isOperand(infix[pos]))
    {
        result.prefix[0] = infix[pos];
        result.prefix[1] = '\0';

        strcpy(result.postfix, result.prefix);

        pos++;
    }
    else
    {
        error = 1;

        strcpy(result.prefix, "");
        strcpy(result.postfix, "");
    }

    return result;
}

// Power function
struct Expression power()
{
    struct Expression left, right;

    left = factor();

    skipSpaces();

    if (infix[pos] == '^')
    {
        char op = infix[pos++];

        right = power();

        left = combine(left, right, op);
    }

    return left;
}

// Term function
struct Expression term()
{
    struct Expression left, right;
    char op;

    left = power();

    skipSpaces();

    while (infix[pos] == '*' ||infix[pos] == '/' ||infix[pos] == '%')
    {
        op = infix[pos++];

        right = power();

        left = combine(left, right, op);

        skipSpaces();
    }

    return left;
}

// Expression function
struct Expression expression()
{
    struct Expression left, right;
    char op;

    left = term();

    skipSpaces();

    while (infix[pos] == '+' || infix[pos] == '-')
    {
        op = infix[pos++];

        right = term();

        left = combine(left, right, op);

        skipSpaces();
    }

    return left;
}

// Main function
int main()
{
    struct Expression result;

    printf("Enter infix expression: ");

    fgets(infix, MAX, stdin);

    // Remove newline
    infix[strcspn(infix, "\n")] = '\0';

    pos = 0;
    error = 0;

    result = expression();

    skipSpaces();

    if (error || infix[pos] != '\0')
    {
        printf("\nInvalid expression");
    }
    else
    {
        printf("\nInfix Expression: %s", infix);

        printf("\nPostfix Expression: %s",result.postfix);

        printf("\nPrefix Expression: %s",result.prefix);
    }

    return 0;
}