#include<stdio.h>
struct Rec{
	float len,wid,area,peri;
};
typedef struct Rec R;
int main (){
      R r1;
      R r2;
  printf("Enter length 1:");
  scanf("%f",&r1.len);
  printf("Enter width 1:");
  scanf("%f",&r1.wid);
  r1.area = r1.len * r1.wid;
  r1.peri = 2*(r1.len+r1.wid);
  printf("Enter length 2:");
  scanf("%f",&r2.len);
  printf("Enter width 2:");
  scanf("%f",&r2.wid);
  r2.area = r2.len * r2.wid;
  r2.peri = 2*(r2.len+r2.wid);
  printf("Area\tPerimeter\n----------------------\n");
  printf("%.2f\t%.2f\n",r1.area,r1.peri);	
  printf("%.2f\t%.2f",r2.area,r2.peri);	
}
