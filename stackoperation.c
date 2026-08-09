#include<stdio.h>
#define max 5
int stack[max];
int Top=-1;
void push(int value)
{

if(Top==max-1)
{
    printf("Stack overflow!\n");
    return;
}

Top++;
stack[Top]=value;





}
void pop()
{
    if(Top==-1)
    {
        printf("Stack underflow!\n");
        return;

    }
    printf("%d is deleted\n ",stack[Top]);
    Top--;
}
void Display()
{
    if(Top==-1)
    {
        printf("Stack is empty\n");
        return;
    }
    for(int i=Top;i>=0;i--)
    {
        printf("%d\n",stack[i]);
    }
}
int main()
{
    int a[]={12,45,67,89,98};
    for(int i=0;i<=4;i++)
    {
        push(a[i]);
      
    }
    pop();
    Display();
    

    return 0;
}