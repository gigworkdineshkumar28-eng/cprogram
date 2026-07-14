#include<stdio.h>
int main(){
int n,i,x,y=1,sum=1;
printf("Enter the value x:");
scanf("%d",&x);
printf("Enter the value n:");
scanf("%d",&n);
for(i=1;i<=n;i++){
        y*=x;
sum=sum+y;
printf("%d\n",sum);
}
}
