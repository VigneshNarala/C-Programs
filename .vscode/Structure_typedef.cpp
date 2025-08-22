#include<stdio.h>
struct Rectangle{
	float len;
	float wid;
	float area;
	float peri;
};
typedef struct Rectangle Rec;
int main()
{
	Rec r1;
	Rec r2;
	printf("Enter length of r1: ");
	scanf("%f", &r1.len);
	printf("Enter width of r1: ");
	scanf("%f",&r1.wid);
	r1.area=r1.len*r1.wid;
	r1.peri=2*(r1.len+r1.wid);
	printf("%.2f\t%.2f",r1.area,r1.peri);
}


