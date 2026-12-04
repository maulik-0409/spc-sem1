//display this GP - 100,97,94...upto all terms which are positive  without math
#include<stdio.h>
int main(){
  int n; // itni baar loop chalega
  printf("enter a number : ");
  scanf("%d",&n);
  // we are goinng tp use extra variable
  int a = 100;
    for(int i=1;a>0;i++){
  printf("%d ",a); 
  a= a - 3;
    }
 return 0;
}