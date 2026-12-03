#include <stdio.h>
#include <string.h>
#define N 20
char city[N][40];int g[N][N],n=0;
int indexOf(char*s){for(int i=0;i<n;i++)if(!strcmp(city[i],s))return i;return -1;}
void create(void){printf("Number of cities (max %d): ",N);scanf("%d",&n);if(n<1||n>N){n=0;return;}for(int i=0;i<n;i++){printf("City %d name: ",i+1);scanf(" %39[^\n]",city[i]);}memset(g,0,sizeof(g));int e;printf("Number of roads: ");scanf("%d",&e);for(int k=0;k<e;k++){char a[40],b[40];printf("Road (city1 city2): ");scanf(" %39s %39s",a,b);int x=indexOf(a),y=indexOf(b);if(x>=0&&y>=0)g[x][y]=g[y][x]=1;else puts("Unknown city");}}
void show(void){for(int i=0;i<n;i++){printf("%s: ",city[i]);for(int j=0;j<n;j++)if(g[i][j])printf("%s ",city[j]);puts("");}}
void reachable(void){char s[40];printf("Start city: ");scanf(" %39s",s);int st=indexOf(s),seen[N]={0},q[N],f=0,b=0;if(st<0){puts("Unknown city");return;}seen[st]=1;q[b++]=st;while(f<b){int x=q[f++];for(int j=0;j<n;j++)if(g[x][j]&&!seen[j]){seen[j]=1;q[b++]=j;}}for(int i=0;i<n;i++)if(seen[i])puts(city[i]);}
int main(void){int c;do{puts("1 Create graph 2 Display 3 Reachable cities 4 Check connection 5 Exit");scanf("%d",&c);if(c==1)create();else if(c==2)show();else if(c==3)reachable();else if(c==4){char a[40],b[40];printf("Two cities: ");scanf(" %39s %39s",a,b);int x=indexOf(a),y=indexOf(b),seen[N]={0},q[N],f=0,z=0;if(x>=0&&y>=0){q[z++]=x;seen[x]=1;while(f<z){int v=q[f++];for(int j=0;j<n;j++)if(g[v][j]&&!seen[j])seen[j]=1,q[z++]=j;}puts(seen[y]?"Connected":"Not connected");}else puts("Unknown city");}}while(c!=5);return 0;}