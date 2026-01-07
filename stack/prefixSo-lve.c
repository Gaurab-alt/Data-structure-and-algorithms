#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
#define MAX 100

int stack[MAX];
int top = -1;

int push(int num)
{
    if(top == MAX -1)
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
    char prefix[MAX];
    int i=0;
    int result,operand1, operand2;
    char item ;

     printf("Enter a valid prefix exrpression\n");
     scanf("%[^\n]", prefix);

    int len = strlen(prefix);
    for(i = len-1;i>=0;i--)
    {
        item = prefix[i];
        if(isdigit(item))
        {
            push(item);
        }
        else{
            
         if(item == '+')
            {
                operand1 = pop() - '0';
                operand2 = pop() - '0';
                result = operand2 + operand1;
                push(result + '0');
            }

            else if(item == '-')
            {
                operand1 = pop() - '0';
                operand2 = pop() - '0';
                result = operand2 - operand1;
                push(result + '0');
            }
            else if(item == '*')
            {
                 operand1 = pop() - '0';
                operand2 = pop() - '0';
                result = operand2 * operand1;
                push(result + '0');
            }
            else if(item == '/')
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
    }
    printf("%d", stack[top] - '0');
    return 0;
}