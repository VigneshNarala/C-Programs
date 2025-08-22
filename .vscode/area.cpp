#include<stdio.h>
int main (){
	int r;
	scanf("%d",&r);
	float area = 3.14*r*r;
	printf("area of circle: %.2f\n",area);
	int side,ar;
	scanf("%d",&side);
	ar=side*side;
	printf("area of square: %d\n",ar);
	int width,hei,are;
	scanf("%d%d",&width,&hei);
	are=width*hei;
	printf("area of rectangle: %d",are);
      float base,height,a;
      scanf("%f%f",&base,&height);
      a= 0.5*base*height;
      printf("area of triangle: %.2f",a);
return 0;
}

