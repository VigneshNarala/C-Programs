#include<stdio.h>
#include<math.h>
int main (){
	float x1,y1,x2,y2;
	float distacnce_travelled;
	printf("Enter the starting point of object:");
	scanf("%f%f",&x1,&y1);
	printf("Enter the ending point of object:");
	scanf("%f%f",&x2,&y2);
	distance_travelled =sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
	printf("The distance travelled by the object %.2f",distance_travelled_by_object);
	return 0;
}
