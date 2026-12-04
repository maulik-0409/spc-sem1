//display this GP - 3,12,48 ...upto n terms
#include<stdio.h>
int main(){
  int n; // itni baar loop chalega
  printf("enter a number : ");
  scanf("%d",&n);
  // we are goinng tp use extra variable
  int a = 3;
    for(int i=1;i<=n;i++){
  printf("%d ",a); 
  a=a*4;
    }
 return 0;
}