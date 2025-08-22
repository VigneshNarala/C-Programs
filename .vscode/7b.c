#include<stdio.h>
#include<string.h>
int main()
{
	char str[10],rev_str[10];
	scanf("%s",&str);
	strcpy(rev_str,str);
	strrev(rev_str);
	if(strcmp(rev_str,str)==0){
		printf("string is a palindrome");
	}
	else {
		printf("Not a palindrome");
	}
}
