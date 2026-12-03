#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define N 300
int match(char a,char b){return(a=='('&&b==')')||(a=='{'&&b=='}')||(a=='['&&b==']');}
int prec(char c){if(c=='^')return 3;if(c=='*'||c=='/'||c=='%')return 2;if(c=='+'||c=='-')return 1;return 0;}
int main(void){char in[N],out[N],st[N];int top=-1,k=0,expect=1,valid=1;printf("Infix: ");fgets(in,N,stdin);for(int i=0;in[i]&&in[i]!='\n';i++){char c=in[i];if(isspace((unsigned char)c))continue;if(isalnum((unsigned char)c)){if(!expect){valid=0;break;}out[k++]=c;expect=0;}else if(c=='('||c=='{'||c=='['){if(!expect){valid=0;break;}st[++top]=c;}else if(c==')'||c=='}'||c==']'){if(expect||top<0||!match(st[top],c)){valid=0;break;}while(top>=0&&st[top]!='('&&st[top]!='{'&&st[top]!='[')out[k++]=st[top--];top--;expect=0;}else if(prec(c)){if(expect){valid=0;break;}while(top>=0&&prec(st[top])&&(prec(st[top])>prec(c)||(prec(st[top])==prec(c)&&c!='^')))out[k++]=st[top--];st[++top]=c;expect=1;}else{valid=0;break;}}if(expect)valid=0;while(top>=0){if(st[top]=='('||st[top]=='{'||st[top]=='['){valid=0;break;}out[k++]=st[top--];}out[k]='\0';if(valid)printf("Postfix: %s\n",out);else puts("Invalid expression");return 0;}