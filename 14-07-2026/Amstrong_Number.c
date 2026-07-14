#include<stdio.h>
int main(){
int n,i,temp,count=0,x,rem,y=1,z;
printf("Enter the number:");
scanf("%d",&n);
x=n;
temp=n;
while(temp!=0){
        temp/=10;
        count++;
}
while(x>0){
    rem=x%10;
    for(i=1;i<=count;i++){
        y=y*rem;
        }
    z+=y;
    x=x/10;
    y=1;
    }
if(n ==z)
    printf("%d is a amstong number",z);
else
    printf("%d is not a amstong number",z);


}

