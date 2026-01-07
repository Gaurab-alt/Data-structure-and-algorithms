#include<stdio.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#define MAX 100

char stack[MAX];
int top = -1;

char push(char str)
{
if(top == MAX-1)
{
    printf("The stack is full!!");
 
}
stack[++top] = str;
return stack[top];
}

void pop()
{
if(top == -1)
{
    printf("The stack is empty!!");
    return;
}
 printf("%c popped\n", stack[top--]);
 return;
}

void peek()
{
if(top == -1)
{
    printf("Stack underflow(THe stack is empty)!!");
    return;
}
printf("The top of the stack is %d", stack[top]);
return;
}


int operators(char op)
{
if(op == '+' || op == '-')return 1;
else if(op == '*' || op == '/') return 2;
else if(op == '^') return 3;
else return 0;
}


int main()
{
char infix[100], postfix[100];
char item;
int i=0,j=0;
printf("Enter the infix expression\n");
scanf("%[^\n]", infix);
while(infix[i] != '\0')
{
   item = infix[i];
if(item == '(')
{
    push(item);
}
else if(isalpha(item))
{
 for(int k=top;k>0;k--)
 {
    if(operators(item) >= operators(stack[k]))
    {
        postfix[j++] = stack[k];
        pop();
    }
    else{
        push(item);
    }
 } 
}
else if(isalnum(item))
{
    postfix[j++] = item;
}
else if(item == ')')
{
    int a=0;
    while(stack[a] != '(')
    {
        postfix[j++] = stack[a];
        pop();
    }
}
    i++;
}
int len = strlen(postfix);
for(int b= len;b>=0;b--)
{
    printf("%c", postfix[b]);
}
    return 0;
}