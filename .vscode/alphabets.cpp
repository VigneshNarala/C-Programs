#include<stdio.h>
int main (){
	char ch;
	scanf("%c",&ch);
	if(ch>=65 && ch<=90){
		printf(" upper case Alphabet");
	}
	else if(ch>=97 && ch<=122){
		printf("lower case Alphabet");
	}
	else {
		printf("Not a Alphabet");
	}
	
 return 0;
}
