
#include<stdio.h>
int main(){
int n,i,x=0,y=1,sum=0;
printf("Enter the number:");
scanf("%d",&n);
for(i=1;i<=n;i++){
printf("%d\n",x);
sum=x+y;
x=y;
y=sum;
}

}
