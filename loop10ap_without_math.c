//display this AP - 4,7,10,13,16...upto n terms
#include<stdio.h>
int main(){
  int n; // itni baar loop chalega
  printf("enter a number : ");
  scanf("%d",&n);
  // 4 7 10 13 16 19 .... upto n number of terms
  // we are goinng tp use extra variable
  int a = 4;
    for(int i=1;i<=n;i++){
  printf("%d ",a); 
  a=a+3;
    }
 return 0;
}