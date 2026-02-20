#include<stdio.h>
int main (){
    char fname[30],lastname[12];
    int year;
    printf("give his first name:");
    gets(fname);
    puts(fname);

    printf("give his last name :");
    gets(lastname);
    puts(lastname);
    printf("give yeradob:");
    scanf("%d",&year);
    printf("%d",year);
}