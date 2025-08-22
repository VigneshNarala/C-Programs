#include<stdio.h>
int main (){ 
   int i=0; 
   int b=0;
	char str[]="anagarm";
	int frq[26] = {0};
	char sr[]="nagaram";
	int fr[26] = {0};
	for(i = 0;str[i]!='\0';i++){
		frq[str[i]-'a']++;
	}
		for( i = 0;sr[i]!='\0';i++){
		fr[sr[i]-'a']++;
	}
	for (i=0;i<26;i++){
	if(frq[i] == fr[i]){
	b++;
	}
}
    if(b==26){
		printf("true");
	}
	else {
		printf("false");
	}	
}
