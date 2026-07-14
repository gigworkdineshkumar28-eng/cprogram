#include<stdio.h>
int main(){
int n,i,x,pro=1;
printf("Enter the value x:");
scanf("%d",&x);
printf("Enter the value n:");
scanf("%d",&n);
for(i=1;i<=n;i++){
pro=pro*x;
printf("%d\n",pro);
}
}
