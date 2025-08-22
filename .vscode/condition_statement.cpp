#include<stdio.h>
int main (){
   int number;
   scanf("%d",&number);
   if(number>0){
   	printf("The given number is positive");
   }
   else if (number<0){
   	printf("The given number is negative");
   }
   else{
   	printf("The given is number is equal to zero");
   }
}
