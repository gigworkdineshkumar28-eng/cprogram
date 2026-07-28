#include<stdio.h>
int main(){
int n,sum=0,temp,i;
printf("Enter a number :");
scanf("%d",&n);
temp=n;
for(i=0;temp!=0;i++){
    sum=sum+(temp%10);
    temp=temp/10;

}
if(n%sum==0){
    printf("%d is a good number.",n);

}
else{
        printf("%d is a bad number.",n);


}
}
