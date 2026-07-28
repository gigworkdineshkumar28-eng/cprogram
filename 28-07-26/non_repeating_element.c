#include<stdio.h>
int main(){
int arr[100],result,n,i,dup,j,k;
printf("Enter the size of array :");
scanf("%d",&n);
for(i=0;i<n;i++){
    printf("Enter %d :",i+1);
    scanf("%d",&arr[i]);
}
for(i=0;i<n;i++){
        dup=1;
    for(j=i+1;j<n;j++){
            for(k=0;k<i;k++){

            }

        if(arr[i]==arr[j]){
            dup=0;
        }
    }
if(dup){
    printf("%d",arr[i]);
    break;
}
}
}
