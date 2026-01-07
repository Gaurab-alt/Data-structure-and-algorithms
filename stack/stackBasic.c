#include<stdio.h>
#include<math.h>
#include<string.h>
#include<ctype.h>
#define MAX 100

int top = -1;
char stack[MAX];

//THis function pushes the element in to stack
 char push(char n){
if(top == MAX-1)
{
    printf("The stack is full and more elements cannot be pushed\n");
    return 0;
}
else{
    stack[++top] = n;
    printf("%d is pushed to stack\n",n);
    return 0;
}
 }


 //this function pops the element from top of the stack 

 void pop()
 {
    if(top == -1)
    {
        printf("THe stack is empty!!!(stack underflow)\n");
        return;
    }
    else{
       
        printf("%d popped\n",stack[top]);
         stack[top--];
         return ;
    }
 }

 //this function displays the top of the stack

 void peek()
 {
    printf("%d is at the top of the stack \n", stack[top]);
    return ;
 }

 void display()
 {
    for(int a = top;a>0;a--)
    {
        printf("%s",stack[a]);
        return;
    }
 }

 int operators( char op)
 {
    if(op == '+' || op == '-'){
    return 2;}
    else if(op == '*' || op == '/')
    {
        return 1;
    }
    else if(op == '^')
    {
        return 3;
    }

 }

 int main()
 {

   char item , temp;
char infix[MAX], postfix[MAX];
printf("ENter infix expression\n");
scanf("%s", infix);

int i=0, j=0;
while(infix[i] != '\0')
{
item = infix[i];
if(isalnum(item))
{
    postfix[j++] = item;
}
else if(item == '(')
{
    push(item);
}
else if( isalpha(item))
{
    push(item);
}
else if(item == ')')
{
    for(int k = top;k>0;k--)
    {
        while(stack[k] !='(')
        {
            postfix[j++] = stack[k];
            pop();
        }
    }
}
i++;
}
display();
return 0;
 }