#include<stdio.h>
struct employee{
	char  name[20];
	char organization;
	int year_of_join;
	int salary;
};
typedef struct employee Em;
int  main(){

	int i,n;
	scanf("%d",&n);
	Em arr[n];
		for(i=0;i<n;i++){
		printf("Enter the Name %d:",i+1);
		scanf("%s",arr[i].name);
		printf("Enter the Organization %d:",i+1);
		scanf("%s",arr[i].organization);
		printf("Enter the Year_of_join %d:",i+1);
		scanf("%d",&arr[i].year_of_join);
		printf("Enter the Salary %d:",i+1);
		scanf("%d",&arr[i].salary);
	}
	printf("Name\tOrganization\tYear_of_join\tSalary------------------\n");
	for(i=0;i<n;i++){
		printf("%s\t%s\t%d\t%d\n",arr[i].name,arr[i].organization,arr[i].year_of_join,arr[i].salary);
	}
}
