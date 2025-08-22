#include<stdio.h>
struct Student{
	char  name[20];
	int age;
};
typedef struct Student Sd;
int main (){
	Sd arr[2];
	int i;
	for(i=0;i<3;i++){
		printf("Enter the Name %d:",i+1);
		scanf("%s",arr[i].name);
		printf("Enter the Age %d:",i+1);
		scanf("%d",&arr[i].age);
	}
	printf("Name\tAge\n---------------\n");
	for(i=0;i<3;i++){
		printf("%s\t%d\n",arr[i].name,arr[i].age);
	}
}
