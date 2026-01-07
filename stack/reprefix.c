#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define MAX 100

char stack[MAX];
int top = -1;

char push(char ch)
{
if(top == MAX -1)
{
    printf("The stack is full\n");
    return 0;
}
stack[++top] = ch;
return ch;
}

char pop()
{
if(top == -1)
{
    printf("The stack is empty\n");
    return '\0';
}

return stack[top--];
}

int operator(char op)
{
if(op == '+' || op == '-')
{
    return 1;
}
else if( op == '*' || op == '/')
{
    return 2;
}
else if(op == '^')
{
    return 3;
}
else {
    return 0;
}
}
int main()
{


    char prefix[100], infix[100];
    char item;
    int i=0,j=0;

    printf("Enter the infix expression\n");
    scanf("%[^\n]", infix);

    int length = strlen(infix);
   for(i= length-1;i>=0; i--)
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
        while(top != -1 && operator(item) < operator(stack[top]))
        {
            prefix[j++] = pop();
        }
        push(item);
    }
  
   }

   while(top!= -1)
   {
    prefix[j++] = pop();
   }
   prefix[j] = '\0';
   for(int i = j-1;i>=0;i--)
   {
    printf("%c", prefix[i]);
   }
    return 0;
}