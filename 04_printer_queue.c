#include <stdio.h>
#define MAX 5
int q[MAX],front=-1,rear=-1;
void add(void){int x;if((rear+1)%MAX==front){puts("Queue overflow");return;}printf("Print job ID: ");scanf("%d",&x);if(front==-1)front=0;rear=(rear+1)%MAX;q[rear]=x;}
void process(void){if(front==-1){puts("Queue underflow");return;}printf("Processing job %d\n",q[front]);if(front==rear)front=rear=-1;else front=(front+1)%MAX;}
void display(void){if(front==-1){puts("Queue empty");return;}int i=front,count=0;do{printf("%d ",q[i]);count++;i=(i+1)%MAX;}while(i!=(rear+1)%MAX);printf("\nWaiting jobs: %d\n",count);}
int main(void){int c;do{puts("1 Add job 2 Process job 3 Display/count 4 Exit");scanf("%d",&c);if(c==1)add();else if(c==2)process();else if(c==3)display();}while(c!=4);return 0;}