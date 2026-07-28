#include<stdio.h>
int main(){
int arr1[100],arr2[100],count=0,n,i,k=0;
printf("Enter the size of array :");
scanf("%d",&n);
for(i=0;i<n;i++){
    printf("\nEnter %d value :",i+1);
    scanf("%d",&arr1[i]);

}
for(i=0;i<n;i++){
    if(arr1[i]!=0){
        arr2[k]=arr1[i];
        k++;
    }
    else{
        count++;
    }
}



for(i=n-count;i<n;i++){
    arr2[i]=0;
}
for(i=0;i<n;i++){
    printf("%d",arr2[i]);
}}
