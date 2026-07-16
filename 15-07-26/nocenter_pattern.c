#include<stdio.h>
int main(){
int i,j,a,x,b,y;
printf("Enter how many row you want :");
scanf("%d",&a);
for(i=1;i<=a;i++){
for(x=i;x<a;x++){
    printf(" ");
}
for(j=1;j<=i;j++){
    if(j==1)
printf("*",j);
else
    printf(" ");

}
for(y=i-1;y>=1;y--){
    if(y!=1)
    printf(" ");
else
    printf("*");
}
printf("\n");}


b=a-1;
for(i=1;i<=a;i++){
for(x=1;x<=i;x++){
    printf(" ");
}
for(j=1;j<=b;j++){
        if(j==1)
printf("*");
else
    printf(" ");


}
for(y=j-2;y>=1;y--)
{
    if(y==1)
    printf("*");
else
    printf(" ");
}
printf("\n");
b--;
}
}


