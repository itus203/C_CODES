/*
#include<stdio.h>
#include <math.h>
int main (){
float side ,result;
printf("give the side ");
scanf("%f",&side);
result=((sqrt(3)/4)*(side*side));
printf(" the result is :%f",result);
}*/






#include<stdio.h>
#include<math.h>

int main(){
    double area,side;
    printf("Enter the sides");
    scanf("%lf",&side);

    area=((sqrt(3)/4)*(side * side));
    printf("%lf",area);
}