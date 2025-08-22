#include<stdio.h>
int main (){
	  int a,b;
    scanf("%d%d",&a,&b);
    float c,d;
    scanf("%f%f",&c,&d);
    int add=a+b;
    int sub=a-b;
    float ad=c+d;
    float subt=c-d;
    printf("%d\n%d\n",add,sub);
	printf("%.1f\n%.1f",ad,subt);
    
    return 0;
}
