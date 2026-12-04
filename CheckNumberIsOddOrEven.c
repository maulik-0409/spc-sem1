#include<stdio.h>
// use modular operator & use 2 if it divisible by 2 then it even no. and if not then it odd number
int main (){
    //even->1
    //odd-> 0
    int x ;
    printf ("enter a number : ");
    scanf("%d", &x);
    printf("%d", x % 2 == 0 );
    return 0 ;
}