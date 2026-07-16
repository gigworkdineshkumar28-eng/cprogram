#include<stdio.h>
int main(){
int i,b=1,j,k,a,m;
printf("Enter how many row you want :");
scanf("%d",&a);
for(i=2;i<a;i++)
    b+=2;
for(i=1;i<=a;i++){
for(j=1;j<=i;j++){
printf("%d ",j);

}
for(k=b;k>=1;k--){
    printf("  ");
}
b-=2;

for(m=j-1;m>=1;m--){
    if(m==a)
    continue;
    printf("%d ",m);
}


        printf("\n");}
}

