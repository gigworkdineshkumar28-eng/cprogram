#include<stdio.h>
int main(){
int x,i=1,sum=1,total=0;
printf("Enter x:");
scanf("%d",&x);
while(sum<=x){

sum=i*i;
if(sum>x)
    break;
total+=sum;
i++;

}

printf("%d",total);
}

