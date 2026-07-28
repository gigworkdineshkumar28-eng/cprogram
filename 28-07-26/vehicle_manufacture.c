#include<stdio.h>
int main(){
int v,w,x,y;
printf("Enter no of vehicle :");
scanf("%d",&v);
printf("Enter no of wheel :");
scanf("%d",&w);
for(x=0;x<=v;x++){
    for(y=0;y<=v;y++){

      if(x+y==v&&(2*x)+(4*y)==w){
            printf("%d\n",x);
            printf("%d ",y);
            return 0;
      }
    }
}

printf("-1");
}
