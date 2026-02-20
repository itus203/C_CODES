/*#include<Stdio.h>
int main (){
int min,hour,resmin;
printf("enter total min");
scanf("%d",&min);
hour=min/60;
resmin=min%60;
printf("%d minutes=%d hour and %d min",min,hour,resmin);


}*/

#include <stdio.h>
int main() {
    int t, hour, min, sec;
    printf("Enter the time in seconds: ");
    scanf("%d", &t);

    hour = t / 3600;            // 1 hour = 3600 sec
    min  = (t % 3600) / 60;     // baki theke minutes
    sec  = t % 60;              // baki theke seconds

    printf("%d seconds = %d hour : %d min : %d sec\n", t, hour, min, sec);

    return 0;
}
