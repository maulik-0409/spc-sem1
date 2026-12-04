// && mean both part 1 and 2 should be true only then answer is 1 
// even one paart is wrong answer becaame 0
#include<stdio.h>
int main (){
    printf ("%d \n", 4>3 && 5>2); 
    printf ("%d \n", 2>3 && 5>2); //false
// || this sign mean OR = it mean even one part is true in 3 statement your whole answer will be 1
printf ("\n");
    printf ("%d \n", 4>3 || 5>9 || 3>1);
printf ("\n");
// ! thsi sign mean (not) yeh ulta kar detaa hai true ko false or false ko true
     printf ("%d \n", !( (1>5)&&(3>4) ));
     // study asssignment operator 
return 0;
}