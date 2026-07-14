#include<stdio.h>
int main(){
float i,x;
float sum=0,ans;
printf("Enter the value x:");
scanf("%f",&x);
for(i=1;i<=x;i++){
    ans=1/(i*i);
sum+=ans;
}printf("%f",sum);
}
