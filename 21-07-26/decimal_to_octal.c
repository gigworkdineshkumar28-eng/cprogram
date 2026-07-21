#include<stdio.h>
int main(){
int a,i,rem,b,count=0,arr[50],x;
printf("Enter the number :");
scanf("%d",&a);
b=a;
for(i=1;b>0;i++){
b/=8;
count++;

}
x=count;
for(i=0;i<=count;i++){
    rem=a%8;
    a/=8;

    arr[x--]=rem;



}
for(i=1;i<=count;i++)
   printf("%d",arr[i]);
}
