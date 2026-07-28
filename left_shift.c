#include<stdio.h>
int main(){
int arr1[100],arr2[100],n,i,a,b;
printf("Enter the size :");
scanf("%d",&n);
for(i=0;i<n;i++){
printf("Enter %d value :",i+1);
scanf("%d",&arr1[i]);

}
printf("Enter num for left shift :");
scanf("%d",&a);
b=a;
for(i=0;i<n-a+1;i++){
arr2[i]=arr1[b];
b++;
}
b=a;
for(i=0;i<a;i++){
    arr2[n-b]=arr1[i];
    b--;

}
for(i=0;i<n;i++){
printf("%d",arr2[i]);
}}
