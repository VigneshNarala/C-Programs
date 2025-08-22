#include<Stdio.h>
#include<stdlib.h>
int main (){
	char str[101];
	int sum=0;
	scanf("%[^\n]s",str);
	char temp[10],i,j=0;
	for(i=0;i< strlen(str);i++){
		if(str[i]!=' '){
			temp[j++] = str[i];
		}else{
			temp[j] = '\0';
			sum+=atoi(temp);
			j=0;
		}
	}
	temp[j] = '\0';
	printf("%d" sum+atoi(temp));
}
