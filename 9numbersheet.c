#include<stdio.h>
int main (){
    float phy,chem,math,bio,ict,eng;
    float total,avarage,per;
    printf("give numbers:");
    scanf("%f %f %f %f %f",&phy,&chem,&math,&bio,&ict,&eng);
    total=(phy+chem+math+bio+ict+eng);
    printf("total mark is : %f\n",total);
    float avg=(total/5);
    printf("avg is:%f\n",avg);
    per=(total/500)*100;
    printf("per sub mark is:%.2f",per);
}