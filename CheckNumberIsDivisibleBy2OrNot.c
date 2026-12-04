#include<stdio.h>
// use modular operator
int main (){
    int x;
    printf ("enter a number : ");
    scanf("%d", &x);
    printf(" %d ", x % 2 == 0 );
    // if value come 1 mean it is dvisible if not 1 then not divisible
    return 0 ;
}