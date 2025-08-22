#include<stdio.h>
struct Rectangle{
	float len,wid;
};
void print_area_peri(struct Rectangle r){
	printf("%.2f\t%.2f\n",r.len*r.wid,2*(r.len+r.wid));
}
int main (){
    struct Rectangle r1={4.5,6.5};
    struct Rectangle r2={7.5,9.5};
    struct Rectangle r3={14.5,14.5};
    struct Rectangle r4={19.4,18.9};
    print_area_peri(r1);
     print_area_peri(r2);
      print_area_peri(r3);
       print_area_peri(r4);
       return 0;
}
