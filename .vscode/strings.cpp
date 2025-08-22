#include<stdio.h>
int main (){
	char str[] = "hell0 w0rld";
	char *a = "hell0 w0rld";
	int lower_cnt=0;
	int upper_cnt=0;
	for(int i = 0 ; a[i]='\0';i++){
		if (a[i]>='A' && a[i]<='Z'){
			upper_cnt++;
		}
		else{
			lower_cnt++;
		}
		
	}
	printf("%d %d ",upper_cnt,lower_cnt);
}
