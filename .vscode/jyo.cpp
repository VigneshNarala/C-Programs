#include<stdio.h> 
int  main( ) 
 { 
float u,a,s; 
int t; 
printf("enter the values"); 
scanf("%f%f",&a,&u); 
printf("enter the value of time"); 
scanf("%d",&t); 
s=(u*t)+(a*t*t)/2; 
printf("%6.2f",s); 
 }
