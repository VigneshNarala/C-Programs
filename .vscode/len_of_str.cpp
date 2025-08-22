#include<stdio.h>
#include<string.h>
int strlength(char str1){
	int length=0;
	while(str1!= '\0'){
		length++;
		str1++;
	}
	return length;
}
int main(){
	char str2[100];
	scanf("%s",str2);
	int length=strlen(str2);
	printf("%d",length);
}
