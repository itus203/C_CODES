/*
#include<stdio.h>
int main (){
char name[50];
printf("enter your name :");
fgets(name,sizeof (name),stdin);
printf("hi ");
puts(name);

}*/


#include<stdio.h>
int main (){
    char name[50];
    printf("Enter your full name here :");
    fgets(name,sizeof(name),stdin);
    puts (name );
}