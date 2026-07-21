#include<stdio.h>
int main(){
int a,i,rem,b,count=0,x;
char arr[50],ch;
printf("Enter the number :");
scanf("%d",&a);
b=a;
for(i=1;b>0;i++){
b/=16;
count++;

}
x=count;
for(i=0;i<=count;i++){
    rem=a%16;
    a/=16;
    if(rem>=0&&rem<10)
        ch=rem+'0';
    else if(rem=10)
    ch='A';
    else if(rem=11)
    ch='B';
    else if(rem=12)
    ch='C';
    else if(rem=13)
    ch='D';
    else if(rem=14)
    ch='E';
    else if(rem=15)
    ch='F';
    arr[x--]=ch;



}
for(i=1;i<=count;i++)
   printf("%c",arr[i]);
}
