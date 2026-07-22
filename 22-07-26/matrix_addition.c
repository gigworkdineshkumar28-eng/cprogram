#include<stdio.h>
int main(){
int arr1[100][100],i,j,r1,c1,r2,c2,arr2[100][100],arr3[100][100];
printf("Enter how many rows you want in 1st matrix :\n");
scanf("%d",&r1);
printf("Enter how many column you want in 1st matrix :\n");
scanf("%d",&c1);
for(i=0;i<r1;i++){
    for(j=0;j<c1;j++){
printf("[%d][%d] :",i,j);
        scanf("%d",&arr1[i][j]);
    }
}
printf("Enter how many rows you want in 2nd matrix :\n");
scanf("%d",&r2);
printf("Enter how many column you want in 2nd matrix :\n");
scanf("%d",&c2);
for(i=0;i<r2;i++){
    for(j=0;j<c2;j++){
printf("[%d][%d] :",i,j);
        scanf("%d",&arr2[i][j]);
    }
}
for(i=0;i<r2;i++){
    for(j=0;j<c2;j++){


            arr3[i][j]=arr1[i][j]+arr2[i][j];

    }}
    printf("The sum is :\n");

for(i=0;i<r2;i++){
    for(j=0;j<c2;j++){
printf("%d ",arr3[i][j]);
}printf("\n");

}}










