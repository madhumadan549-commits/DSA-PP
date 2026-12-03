#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int coef,pow;struct Node*next;}Node;
Node*newnode(int c,int p){Node*x=malloc(sizeof(Node));if(!x)exit(1);x->coef=c;x->pow=p;x->next=NULL;return x;}
void append(Node **h,int c,int p){Node*x=newnode(c,p);if(!*h){*h=x;x->next=x;return;}Node*t=*h;while(t->next!=*h)t=t->next;t->next=x;x->next=*h;}
Node*readpoly(void){Node*h=NULL;int n,c,p;printf("Number of terms: ");scanf("%d",&n);for(int i=0;i<n;i++){printf("Coefficient and power: ");scanf("%d%d",&c,&p);append(&h,c,p);}return h;}
void show(Node*h){if(!h){puts("0");return;}Node*t=h;do{printf("%+dx^%d ",t->coef,t->pow);t=t->next;}while(t!=h);puts("");}
Node*add(Node*a,Node*b){Node*r=NULL;if(!a&&!b)return NULL;Node*x=a,*y=b;int ca[100],pa[100],n=0; if(a){do{ca[n]=x->coef;pa[n++]=x->pow;x=x->next;}while(x!=a);}if(b){do{int k=0;while(k<n&&pa[k]!=y->pow)k++;if(k<n)ca[k]+=y->coef;else{ca[n]=y->coef;pa[n++]=y->pow;}y=y->next;}while(y!=b);}for(int i=0;i<n;i++)if(ca[i])append(&r,ca[i],pa[i]);return r;}
int main(void){puts("Polynomial 1");Node*a=readpoly();puts("Polynomial 2");Node*b=readpoly();Node*s=add(a,b);printf("POLY1: ");show(a);printf("POLY2: ");show(b);printf("SUM: ");show(s);return 0;}