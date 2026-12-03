#include <stdio.h>
#include <string.h>
#define H 101
typedef struct{int used,emp;char name[50],desig[40],dept[40];}Emp;Emp a[H];
int slot(int id){return id%H;}
int locate(int id){int s=slot(id);for(int k=0;k<H;k++){int i=(s+k)%H;if(!a[i].used)return -1;if(a[i].emp==id)return i;}return -1;}
void add(void){int id;printf("Employee number: ");scanf("%d",&id);if(locate(id)>=0){puts("Exists");return;}int s=slot(id),i;for(i=0;i<H&&a[(s+i)%H].used;i++);if(i==H){puts("Index full");return;}Emp*e=&a[(s+i)%H];e->used=1;e->emp=id;printf("Name: ");scanf(" %49[^\n]",e->name);printf("Designation: ");scanf(" %39[^\n]",e->desig);printf("Department: ");scanf(" %39[^\n]",e->dept);}
void searchEmp(void){int id;printf("Employee number: ");scanf("%d",&id);int i=locate(id);if(i<0)puts("Not found");else printf("%d | %s | %s | %s\n",a[i].emp,a[i].name,a[i].desig,a[i].dept);}
void deleteEmp(void){int id;printf("Employee number: ");scanf("%d",&id);int i=locate(id);if(i<0)puts("Not found");else{a[i].used=0;/* rehash following cluster */for(int j=(i+1)%H;a[j].used;j=(j+1)%H){Emp e=a[j];a[j].used=0;int s=slot(e.emp),k;for(k=0;a[(s+k)%H].used;k++);a[(s+k)%H]=e;}puts("Deleted");}}
int main(void){int c;char d[40];do{puts("1 Add 2 Search 3 Delete 4 By department 5 Exit");scanf("%d",&c);if(c==1)add();else if(c==2)searchEmp();else if(c==3)deleteEmp();else if(c==4){printf("Department: ");scanf(" %39[^\n]",d);for(int i=0;i<H;i++)if(a[i].used&&!strcmp(a[i].dept,d))printf("%d %s %s\n",a[i].emp,a[i].name,a[i].desig);}}while(c!=5);return 0;}