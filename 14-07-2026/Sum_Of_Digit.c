#include<stdio.h>
int main(){
int n,i,sum=0;
printf("Enter the number:");
scanf("%d",&n);
for(i=1;n!=0;i++){
    sum=sum+(n%10);
    n=n/10;


}  printf("%d\n",sum);
}
