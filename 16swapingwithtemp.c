#include<stdio.h>
int main (){
    int num1=10;
    int num2=20;
    printf("before swapping:");
    printf("the num1 is:%d\n",num1);
    printf("the num2 is :%d\n",num2);
    int temp;
    temp=num1;
    num1=num2;
    num2=temp,
    printf("after swapping ");
    printf("num1 is now:%d\n",num1);
    printf("num2 is now:%d\n",num2);

}
