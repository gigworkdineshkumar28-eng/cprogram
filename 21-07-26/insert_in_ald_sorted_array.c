#include<stdio.h>
int main(){
int a,i,j=0,arr[100],temp1,temp2,z=2,b,x;
printf("Enter how many num you want to print :");
scanf("%d",&a);

for(i=0;i<a;i++){
        printf("Element %d:",i+1);
    scanf("%d",&arr[i]);
    }
 printf("Element you want to insert :");
    scanf("%d",&b);

for(i=0;i<a;i++)
if(b>arr[i])j++;
temp1=arr[j];
temp2=arr[j+1];
arr[j]=b;
for(i=j;i<=a;i++){

        arr[i+1]=temp1;
        temp1=temp2;
        temp2=arr[j+z];
        z++;


}for(i=0;i<=a;i++)
    printf("%d ",arr[i]);

    }
