#include<stdio.h>
int main(){
int arr[100][100],i,j,r,c;
printf("Enter how many rows you want :\n");
scanf("%d",&r);
printf("Enter how many column you want :\n");
scanf("%d",&c);
for(i=0;i<c;i++){
    for(j=0;j<r;j++){
printf("[%d][%d] :",i,j);
        scanf("%d",&arr[i][j]);
    }
}
printf("The matrix is :");
for(i=0;i<c;i++){
    for(j=0;j<r;j++){

        printf("%d ",arr[i][j]);
}
printf("\n");
}}
