//display this GP - 1,2,4,8,16,32...upto n terms
#include<stdio.h>
int main(){
  int n; // itni baar loop chalega
  printf("enter a number : ");
  scanf("%d",&n);
  // we are goinng tp use extra variable
  int a = 1;
    for(int i=1;i<=n;i++){
  printf("%d ",a); 
  a=a*2;
    }
 return 0;
}