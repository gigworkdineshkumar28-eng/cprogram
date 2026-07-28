#include<stdio.h>
int main(){
int n,i,arr[100][100],j,max=0,result=0,r,c,row_with_max;
printf("Enter the row value :");
scanf("%d",&r);
printf("Enter the column value :");
scanf("%d",&c);

for(i=0;i<c;i++){

        for(j=0;j<r;j++){
                printf("Enter value [%d][%d] :",i,j);

scanf("%d",&arr[i][j]);
if(arr[i][j]!=0&&arr[i][j]!=1){
    printf("Enter vaild number");
    return 0;
}}}


for(i=0;i<=c;i++){


        for(j=0;j<r;j++){
            if(arr[i][j]==1)
                max++;
        }

        if(result<max)
        {result=max;
                row_with_max=i;


        }
        max=0;

        }
        printf("%d:",row_with_max);

}


