#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int data;struct Node*l,*r;}Node;
Node*insertLevel(Node*root,int x){Node*n=malloc(sizeof(Node));n->data=x;n->l=n->r=NULL;if(!root)return n;Node*q[200];int f=0,b=0;q[b++]=root;while(f<b){Node*t=q[f++];if(!t->l){t->l=n;return root;}q[b++]=t->l;if(!t->r){t->r=n;return root;}q[b++]=t->r;}return root;}
void pre(Node*r){if(r){printf("%d ",r->data);pre(r->l);pre(r->r);}}void in(Node*r){if(r){in(r->l);printf("%d ",r->data);in(r->r);}}void post(Node*r){if(r){post(r->l);post(r->r);printf("%d ",r->data);}}
int main(void){Node*r=NULL;int c,x;do{puts("\n1 Insert key 2 Preorder 3 Inorder 4 Postorder 5 Exit");scanf("%d",&c);if(c==1){printf("Key: ");scanf("%d",&x);r=insertLevel(r,x);}else if(c==2){pre(r);puts("");}else if(c==3){in(r);puts("");}else if(c==4){post(r);puts("");}}while(c!=5);return 0;}