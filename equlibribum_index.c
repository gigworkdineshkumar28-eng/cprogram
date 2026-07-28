#include<stdio.h>
int main(){
int arr1[100],arr2[100],n,j,i,sum1=0,sum2=0,m=3,k;
printf("Enter the size of array :");
scanf("%d",&n);
for(i=0;i<n;i++){
    printf("Enter %d value :",i+1);
    scanf("%d",&arr1[i]);

}for(k=0;k<n;k++){
    sum1=sum2=0;
    for(i=0;i<=n-m;i++){

        sum1=sum1+arr1[i];
    }
    m++;
    for(j=n-1;j>=i+1;j--){
        sum2=sum2+arr1[j];
    }
if(sum1==sum2){
    printf("%d",i);
    break;
}
}
}

