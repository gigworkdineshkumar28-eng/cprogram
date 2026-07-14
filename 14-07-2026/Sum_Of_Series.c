#include<stdio.h>
int main(){
int x,y,i,sum=0,pow=1,total;
printf("Enter x:");
scanf("%d",&x);
printf("Enter y:");
scanf("%d",&y);
for(i=0;i<y;i++){
        sum=sum+(x*pow);
        pow*=10;
        total+=sum;

}

printf("%d",total);
}

