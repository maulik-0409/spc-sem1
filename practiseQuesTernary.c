#include<stdio.h>

// write a programe to check if a student passsed or failed.
// marks>30 is ppass
// marks<=30 is fail

int main (){
    int marks;
    printf ("enter number(0-100) : ");
    scanf("%d", &marks);

    // if (marks <=30) {
    //     printf("fail \n");   
    // } else {
    //     printf("pass \n");
    // }

    marks <=30 ? printf("fail \n") : printf ("pass \n");
    
    return 0 ;
}