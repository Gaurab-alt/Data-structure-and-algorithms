#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<math.h>
#define MAX 100

char stack[MAX];
int top = -1;

//push function
char push(char str)
{
if(top == MAX-1)
{
    printf("The stack is full and push operation cannot be done!!\n");
    
}
stack[++top] = str;
return str;
}

//pop function

char pop()
{
    if(top == -1)
    {
        printf("Stack is empty\n");
        return -1;
    }
    return stack[top--];
}

void peek()
{
    if(top == -1)
    {
        printf("stack underflow");
    }
    printf("The top of the stack is %c", stack[top]);
}

int operators(char op)
{
    if(op == '+' || op == '-')
    {
        return 1;
    }
    else if(op == '*' || op == '/')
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
    char infix[100], postfix[100];
    int i=0,j=0;
    char item;

    //Enter the prefix operation
    printf("Enter the prefix operation\n");
    scanf("%[^\n]", infix);

    while((item = infix[i++]) != '\0')
    {

        //checks for right bracket
        if(item == '(')
        {
            push(item);
        }


        //checks for a number and if its a number it goes to the postfix array
        else if(isalnum(item))
        {
            postfix[j++] = item;
        }

        //checks for emptiness of stack and checks for left brackett and it will pop  all the elements if the stack above the right brackett to the postfix array and pops the brackettt
    

        else if(item == ')')
        {
            while(top != -1 && stack[top] != '(')
            {
                postfix[j++] = pop();
              
            }
              pop();
        }

        //checks for operator precedence level or value
        //if the precedence of the operator is greater or equal than the top of stack
        //the top is popped and the new opertor is pushed to the stack

        else {
            while(top != -1 &&  operators(stack[top]) >=operators(item))
            {
                postfix[j++] = pop();
              
            }
              push(item);
        }

    }


          while(top != -1)
        {
            postfix[j++] = pop();
            
        }
        postfix[j] ='\0';
      
 //display the final postfix expression
printf("The postfix expression is %s", postfix);
        
    return 0;
}