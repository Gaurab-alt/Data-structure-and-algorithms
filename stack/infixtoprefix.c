#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define MAX 100

int top = -1;
char stack[MAX];

char push(char str)
{
    if(top == MAX -1)
    {
        printf("The stack is full\n");
    }
    stack[++top] = str;
    return str;
}

char pop()
{
    if(top == -1)
    {
        printf("The stack is empty\n");

    }
    return stack[top--];
}

int operator(char op)
{
    if(op == '+' || op == '-')
    {
        return 1;
    }
    else if(op =='*' || op == '/')
    {
        return 2;
    }
    else if(op == '^')
    {
        return 3;
    }
    else{
        return 0;
    }
}

int main()
{
    char infix[100], prefix[100];
    int i=0,j=0;
     char item;
    printf("Enter the expression\n");
    scanf("%[^\n]", infix);
    int length = strlen(infix);
   for(i = length-1;i>=0;i--)
   {
    item = infix[i];
    if(item == ')')
    {
        push(item);
    }

    else if(isalnum(item))
    {
        prefix[j++] = item;
    }

    else if(item == '(')
    {
        while(top != -1 && stack[top] != ')')
        {
            prefix[j++] = pop();
            
        }
        pop();
    }
    else{

        while(top != -1 && (operator(stack[top])) >= (operator(item)))
        {
            prefix[j++] = pop();
        }
       push(item);
    }

   }
    while(top != -1)
    {
        prefix[j++] = pop();
    }
    prefix [j] = '\0';
int lengthPost = strlen(prefix);
for(int k = lengthPost; k>=0;k--)
{
    printf("%c", prefix[k]);
}
  

    return 0;
}