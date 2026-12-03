#include <stdio.h>
#define M 20
typedef struct{int r,c,v;}Term;
typedef struct{int rows,cols,n;Term t[M*M+1];}Sparse;
void readS(Sparse *s){printf("Rows cols: ");scanf("%d%d",&s->rows,&s->cols);s->n=0;puts("Enter matrix:");for(int i=0,x;i<s->rows;i++)for(int j=0;j<s->cols;j++){scanf("%d",&x);if(x){s->n++;s->t[s->n]=(Term){i,j,x};}}}
void show(Sparse s){printf("row col value\n%d %d %d\n",s.rows,s.cols,s.n);for(int i=1;i<=s.n;i++)printf("%d %d %d\n",s.t[i].r,s.t[i].c,s.t[i].v);}
Sparse transpose(Sparse a){Sparse b={a.cols,a.rows,a.n};int k=1;for(int col=0;col<a.cols;col++)for(int i=1;i<=a.n;i++)if(a.t[i].c==col)b.t[k++]=(Term){a.t[i].c,a.t[i].r,a.t[i].v};return b;}
Sparse add(Sparse a,Sparse b){Sparse z={a.rows,a.cols,0};int i=1,j=1;if(a.rows!=b.rows||a.cols!=b.cols){puts("Dimensions do not match.");z.rows=0;return z;}while(i<=a.n||j<=b.n){Term x;if(j>b.n||(i<=a.n&&(a.t[i].r<b.t[j].r||(a.t[i].r==b.t[j].r&&a.t[i].c<b.t[j].c))))x=a.t[i++];else if(i>a.n||b.t[j].r<a.t[i].r||(b.t[j].r==a.t[i].r&&b.t[j].c<a.t[i].c))x=b.t[j++];else{x=a.t[i++];x.v+=b.t[j++].v;}if(x.v)z.t[++z.n]=x;}return z;}
int main(void){Sparse a,b;int c;readS(&a);do{puts("1 Display 2 Transpose 3 Add another matrix 4 Exit");scanf("%d",&c);if(c==1)show(a);else if(c==2)show(transpose(a));else if(c==3){readS(&b);Sparse z=add(a,b);if(z.rows)show(z);}}while(c!=4);return 0;}