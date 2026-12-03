#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct { int id; char title[60], author[60]; float price; int issued; } Book;
Book *books=NULL; int n=0;
void create(void){int k; printf("How many books to add? "); if(scanf("%d",&k)!=1||k<1)return;
 Book *p=realloc(books,(n+k)*sizeof(Book)); if(!p){puts("Memory error");return;} books=p;
 for(int i=n;i<n+k;i++){printf("ID: ");scanf("%d",&books[i].id); printf("Title: ");scanf(" %59[^\n]",books[i].title);
 printf("Author: ");scanf(" %59[^\n]",books[i].author); printf("Price: ");scanf("%f",&books[i].price);books[i].issued=0;} n+=k;}
int find(int id){for(int i=0;i<n;i++)if(books[i].id==id)return i;return -1;}
void display(void){if(!n){puts("No records.");return;} for(int i=0;i<n;i++)printf("%d | %s | %s | %.2f | %s\n",books[i].id,books[i].title,books[i].author,books[i].price,books[i].issued?"Issued":"Available");}
int main(void){int c,id;do{puts("\n1 Add  2 Display  3 Search  4 Issue  5 Return  6 Exit");printf("Choice: ");if(scanf("%d",&c)!=1)break;
 if(c==1)create();else if(c==2)display();else if(c>=3&&c<=5){printf("Book ID: ");scanf("%d",&id);int i=find(id);if(i<0)puts("Book not found.");else if(c==3)printf("%d %s, %s, %.2f, %s\n",books[i].id,books[i].title,books[i].author,books[i].price,books[i].issued?"Issued":"Available");else if(c==4){if(books[i].issued)puts("Already issued.");else{books[i].issued=1;puts("Book issued.");}}else{if(!books[i].issued)puts("Already available.");else{books[i].issued=0;puts("Book returned.");}}}
 }while(c!=6);free(books);return 0;}