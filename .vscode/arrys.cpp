#include<stdio.h>
int main (){
	int i;
	int marks[]={10,20,30,40,50,60,79};
	int len=sizeof(marks)/sizeof(int);
	printf("%d\n",len);
	for( i=0;i<7; i++){
		printf("%d\n",marks[i]);
	}
}
