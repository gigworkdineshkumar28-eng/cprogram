#include<stdio.h>
int main(){
int a,i,j,arr[100],temp,b;
printf("Enter how many num you want to print :");
scanf("%d",&a);
printf("Enter the number :");
for(i=0;i<a;i++){
    scanf("%d",&arr[i]);
}
for(i=0;i<a;i++){
        for(j=i+1;j<a;j++){
            if(arr[i]>arr[j]){
               temp=arr[j];
               arr[j]=arr[i];
               arr[i]=temp;
               }
        }
}
printf("Enter the element you want to insert:");
scanf("%d",&arr[a]);
for(i=0;i<=a;i++){
    for(j=i+1;j<=a;j++){
            if(arr[i]>arr[j]){
               temp=arr[j];
               arr[j]=arr[i];
               arr[i]=temp;
               }
        }
}
for(i=0;i<=a;i++)
    printf("%d ",arr[i]);
}
