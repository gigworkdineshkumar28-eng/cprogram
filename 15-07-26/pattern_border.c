#include<stdio.h>
int main(){
int i,j,a;
printf("Enter how many row you want :");
scanf("%d",&a);
for(i=1;i<=a;i++){
for(j=1;j<=a;j++){
        if(i==1||i==a||j==1||j==a){
            printf("#");
        }
        else
            printf(" ");
}printf("\n");}
}
