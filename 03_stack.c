#include <stdio.h>
#define MAX 20
int s[MAX],top=-1;
void push(void){int x;if(top==MAX-1){puts("Stack overflow");return;}printf("Element: ");scanf("%d",&x);s[++top]=x;}
void pop(void){if(top==-1){puts("Stack underflow");return;}printf("Popped: %d\n",s[top--]);}
void display(void){if(top==-1){puts("Stack empty");return;}for(int i=top;i>=0;i--)printf("%d\n",s[i]);}
int main(void){int c;do{puts("1 Push 2 Pop 3 Display 4 Exit");scanf("%d",&c);if(c==1)push();else if(c==2)pop();else if(c==3)display();}while(c!=4);return 0;}