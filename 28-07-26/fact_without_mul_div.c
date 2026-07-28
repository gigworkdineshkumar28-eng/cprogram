#include<stdio.h>
int main(){
int n,i,fact=0,j,sum=1;
printf("Enter the n value :");
scanf("%d",&n);
for(i=1;i<=n;i++){

        for(j=0;j<i;j++){
            fact=fact+sum;

        }
 sum=fact;
}
printf("%d",sum);
}
