#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
#define MAX 100

int stack[MAX];
int top = -1;
int push( int num)
{
if(top == MAX-1)
{
    printf("The stack is full\n");
    exit(0);
}
stack[++top] = num;
return num;
}

int pop()
{
if(top == -1)
{
    printf("The stack is empty\n");
    exit(0);
}
return stack[top--];
}
int main()
{
    char postfix[MAX];
    int operand1, operand2;
    int i=0,j=0;
    int result;

    printf("Enter a valid postfix expression\n");
    scanf("%[^\n]", postfix);

    while(postfix[i] != '\0')
    {

        if(isdigit(postfix[i]))
        {
            push(postfix[i] );
        }

        else {
            if(postfix[i] == '+')
            {
                operand1 = pop() - '0';
                operand2 = pop() - '0';
                result = operand2 + operand1;
                push(result + '0');
            }

            else if(postfix[i] == '-')
            {
                operand1 = pop() - '0';
                operand2 = pop() - '0';
                result = operand2 - operand1;
                push(result + '0');
            }
            else if(postfix[i] == '*')
            {
                 operand1 = pop() - '0';
                operand2 = pop() - '0';
                result = operand2 * operand1;
                push(result + '0');
            }
            else if(postfix[i] == '/')
            {
                 operand1 = pop() - '0';
                operand2 = pop() - '0';
                result = operand2 / operand1;
                push(result + '0');
            }
            else{
                 operand1 = pop() - '0';
                operand2 = pop() - '0';
                result = operand2 ^ operand1;
                push( result + '0');
            }
        }
        i++;
    }
    printf("%d", stack[top] -'0');
    return 0;
}