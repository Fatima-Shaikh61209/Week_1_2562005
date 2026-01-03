#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define Max 20

char stack[Max];
int top=-1;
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
  int chk_para(char expr[] )
   {   int i;
   char c,popped_e;
    for(i=0;expr[i]!='\0';i++)
    {
      if (expr[i]=='[' || expr[i]=='{' || expr[i]=='(')
      {
	push (expr[i]);
	c = expr[i] ;
       }
      else if (expr[i]==']'  || expr[i]=='}' || expr[i]==')'  )
       {
	  popped_e = pop();
	 if (is_balance(c , popped_e))
	  return 1;

      }
   }
   return top == -1;
 }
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