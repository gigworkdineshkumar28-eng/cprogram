#include<stdio.h>
int main(){
int arr1[100][100],i,j,r,c,arr2[100][100];
printf("Enter how many rows you want :\n");
scanf("%d",&r);
printf("Enter how many column you want :\n");
scanf("%d",&c);
for(i=0;i<c;i++){
    for(j=0;j<r;j++){
printf("[%d][%d] :",i,j);
        scanf("%d",&arr1[i][j]);
    }
}
for(i=0;i<c;i++){
    for(j=0;j<r;j++){
arr2[j][i]=arr1[i][j];
}}
printf("The transpose matrix :\n");
for(i=0;i<c;i++){
    for(j=0;j<r;j++){
printf("%d ",arr2[i][j]);


}printf("\n");
}}
