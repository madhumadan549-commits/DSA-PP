#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct S{char usn[20],name[50],dept[30];int sem;struct S*next;}S;S*head=NULL;
S*make(void){S*x=calloc(1,sizeof(S));printf("USN: ");scanf("%19s",x->usn);printf("Name: ");scanf(" %49[^\n]",x->name);printf("Semester: ");scanf("%d",&x->sem);printf("Department: ");scanf(" %29[^\n]",x->dept);return x;}
void add(void){S*x=make();x->next=NULL;if(!head)head=x;else{S*t=head;while(t->next)t=t->next;t->next=x;}}
void view(int sem){for(S*t=head;t;t=t->next)if(!sem||t->sem==sem)printf("%s | %s | %d | %s\n",t->usn,t->name,t->sem,t->dept);}
void after(void){char name[50];printf("Insert after name: ");scanf(" %49[^\n]",name);for(S*t=head;t;t=t->next)if(!strcmp(t->name,name)){S*x=make();x->next=t->next;t->next=x;return;}puts("Name not found");}
void del(void){char usn[20];printf("USN to delete: ");scanf("%19s",usn);S**p=&head;while(*p&&strcmp((*p)->usn,usn))p=&(*p)->next;if(*p){S*t=*p;*p=t->next;free(t);puts("Deleted");}else puts("Not found");}
int main(void){int c,s;do{puts("1 Add 2 View all 3 By semester 4 Insert after name 5 Delete 6 Exit");scanf("%d",&c);if(c==1)add();else if(c==2)view(0);else if(c==3){printf("Semester: ");scanf("%d",&s);view(s);}else if(c==4)after();else if(c==5)del();}while(c!=6);return 0;}