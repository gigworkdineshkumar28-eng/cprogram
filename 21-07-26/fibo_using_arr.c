#include<stdio.h>
int main(){
int a,i,arr[100];
printf("Enter the number ;");
scanf("%d",&a);
arr[0]=0;
arr[1]=1;
for(i=2;i<a;i++){
    arr[i]=arr[i-1]+arr[i-2];
}
for(i=0;i<a;i++)
    printf("%d",arr[i]);
}
