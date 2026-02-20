#include<stdio.h>
int main (){
    float length,width;
    printf("give length:");
    scanf("%f",&length);
    printf("give width:");
    scanf("%f",&width);
    float area;
    area=length*width;
    float perimeter;
    perimeter=2*(length+width);
    printf("the area is %f\n",area);
    printf("the perimeter is %f\n",perimeter);
}