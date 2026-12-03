#include <stdio.h>
#include <stdlib.h>
typedef struct N{int key;struct N*l,*r;}N;
N*put(N*r,int x){if(!r){N*n=malloc(sizeof(N));*n=(N){x,NULL,NULL};return n;}if(x<r->key)r->l=put(r->l,x);else if(x>r->key)r->r=put(r->r,x);return r;}
void inorder(N*r){if(r){inorder(r->l);printf("%d ",r->key);inorder(r->r);}}
N*search(N*r,int x){while(r&&r->key!=x)r=x<r->key?r->l:r->r;return r;}
int main(void){N*r=NULL;int c,x;do{puts("\n1 Insert 2 Display sorted 3 Search 4 Exit");scanf("%d",&c);if(c==1){printf("Key: ");scanf("%d",&x);r=put(r,x);}else if(c==2){inorder(r);puts("");}else if(c==3){printf("Key: ");scanf("%d",&x);puts(search(r,x)?"Found":"Not found");}}while(c!=4);return 0;}