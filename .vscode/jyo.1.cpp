#include<stdio.h> 
int  main( ) 
 { 
int marks[5] ,i; 
float total = 0.0, average; 
printf("Enter marks of 5 subjects: "); 
for ( i = 0; i < 5; i++) 
 { 
 scanf("%d", &marks[i]); 
 total += marks[i]; 
 } 
average = total / 5.0; 
printf("Total marks: %6.2f\n", total); 
printf("Average marks: %6.2f\n", average); 
 }
