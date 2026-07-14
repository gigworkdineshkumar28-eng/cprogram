
#include<stdio.h>
int main(){
int n,i,temp=0;
printf("Enter the number:");
scanf("%d",&n);
while(n!=0){
temp=temp*10+n%10;
n/=10;


}
printf("%d",temp);
}


