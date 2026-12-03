#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define H 31
typedef struct Part{char no[20],name[40],model[20],desc[80];struct Part*next;}Part;Part*tab[H];
unsigned hash(char*s){unsigned h=0;while(*s)h=h*31+(unsigned char)*s++;return h%H;}
Part*find(char*k){for(Part*p=tab[hash(k)];p;p=p->next)if(!strcmp(p->no,k)||!strcmp(p->model,k))return p;return NULL;}
void add(void){Part*p=calloc(1,sizeof(Part));printf("Part number: ");scanf("%19s",p->no);if(find(p->no)){puts("Already exists");free(p);return;}printf("Part name: ");scanf(" %39[^\n]",p->name);printf("Model: ");scanf("%19s",p->model);printf("Description: ");scanf(" %79[^\n]",p->desc);unsigned h=hash(p->no);p->next=tab[h];tab[h]=p;}
void search(void){char k[20];printf("Part/model number: ");scanf("%19s",k);Part*p=find(k);if(p)printf("%s | %s | %s | %s\n",p->no,p->name,p->model,p->desc);else puts("Not found");}
void removePart(void){char k[20];printf("Part/model number: ");scanf("%19s",k);for(int i=0;i<H;i++){Part**p=&tab[i];while(*p){if(!strcmp((*p)->no,k)||!strcmp((*p)->model,k)){Part*t=*p;*p=t->next;free(t);puts("Removed");return;}p=&(*p)->next;}}puts("Not found");}
int main(void){int c;do{puts("1 Add 2 Remove 3 Search 4 Exit");scanf("%d",&c);if(c==1)add();else if(c==2)removePart();else if(c==3)search();}while(c!=4);return 0;}