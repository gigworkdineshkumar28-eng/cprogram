#include<stdio.h>
int main(){
int n,i,temp,count=0,x,rem,y=1,z,j;
printf("Enter the number:");
scanf("%d",&n);
for(j=1;j<=n;j++){
        z=0;
       x=j;
    temp=j;
count=0;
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
if(j==z)
    printf("%d\n",j);
}
}

