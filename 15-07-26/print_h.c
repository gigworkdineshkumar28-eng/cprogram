#include<stdio.h>
int main(){
int i,b=1,j,k,a,m,n=1,q;
printf("Enter how many row you want :");
scanf("%d",&a);
q=a;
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


for(i=2;i<a;i++)
    n+=2;
for(i=1;i<=a;i++){
for(j=1;j<=q;j++){
        if(j!=a)
printf("%d ",j);
else
printf("");
}
for(k=1;k<=n;k+=2){
    printf("  ");
}


for(m=j-1;m>=1;m--){
    if(m==a)
    continue;
    printf("%d ",m);
}

q-=2;
        printf("\n");}
}


