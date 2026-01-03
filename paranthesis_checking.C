#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define Max 20

char stack[Max];
int top=-1;
// inserting character into the stack
 void push (char c)
 {
   if(top==Max-1)
   {
    printf("Stack Overflow\n" );
   }
     else
     {
      top=top+1;
      stack[top]=c;

     }
 } 
// deleting or removing the character from the stack
   char pop()
   {
    if (top==-1)
    {
      printf("Stack Underflow\n");
      return '\0';
    }
    else
    {
     return stack[top--];
    }
   }
// function to check paranthesis are balanced or not  
  int chk_para(char expr[] )

   {   int i;
   char c,popped_e;
 // traversing the expression
    for(i=0;expr[i]!='\0';i++)
    { //if element is opening bracket insert into stack
      if (expr[i]=='[' || expr[i]=='{' || expr[i]=='(')
      {
	push (expr[i]);
	c = expr[i] ; // saving the opening brackets
       }
      else if (expr[i]==']'  || expr[i]=='}' || expr[i]==')'  )
       {
	  popped_e = pop(); // popped element storage 
	 if (is_balance(c , popped_e)) // function call to verify 
	  return 1;

      }
   }
   return top == -1;
 }
// this function match the opening n closing brackets 
   int is_balance(char opening , char closing)
   {
    if( opening == '{' & closing == '}')
      {return 1;}
    if( opening == '[' & closing == ']')
     { return 1;  }
    if( opening == '(' & closing == ')')
      {return 1;}
     return 0;
     }
  // driver function
   void main()
   {     char expression[Max];
       clrscr();
	printf("Enter the Expression:");
	scanf("%s" , expression);

	if(chk_para(expression) )
	 printf("Balanced Expression\n");
	else
	 printf ("Unblanced Expression\n");
	getch();

   }
