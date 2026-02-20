#include<stdio.h>
int main (){
int x,y,sum,sub,mul,reminder;
float div;
scanf("%d %d",&x,&y);
printf("the two numbers are :%d %d",x,y);

sum=x+y;
sub=x-y;
mul=x*y;
div=x/y;
reminder=x%y;
printf("the sum is :%d\n",sum);
printf("the sub is %d\n",sub);
printf("the mul is %d\n",mul);
printf("the div is :%f\n",div);
printf("the reminder is %d\n",reminder);
}
