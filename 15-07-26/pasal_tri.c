#include<stdio.h>
int main(){
int i,j,a,x,y,b;
printf("Enter how many row you want :");
scanf("%d",&a);
for(i=1;i<=a;i++){
for(x=i;x<a;x++){
    printf(" ");
}
for(j=1;j<=i;j++){
printf("%d",j);

}
for(y=i-1;y>=1;y--){
    printf("%d",y);
}
printf("\n");}
b=a;
for(i=1;i<a;i++){
for(x=1;x<=i;x++){
    printf(" ");
}
for(j=1;j<b;j++){
printf("%d",j);

}
for(y=j-2;y>=1;y--){
    printf("%d",y);
}
printf("\n");
b--;
}
}

