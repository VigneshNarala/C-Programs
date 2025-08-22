#include<stdio.h>
int main(){
    int n,up=0,down=0;
    scanf("%d",&n);
   int  pv=n%10;
   n/=10;
   int ps=n%10;
   n/=10;
  if(pv>ps){
  	up=1;
  }
  else{
  	down=1;
  }
  int flage = 1;
    while(n){
       pv==ps;
       ps=n%10;
       n/=10;
    if(pv>ps && down==1)
    {
        down=0;
        up=1;
    }
    else if(pv<ps && up==1){
        up=0;
        down=1;
    }
    else{
        flage = 0;
        break;
    }
    }
    if(flage==1){
        printf("a wave");
    }
    else{
        printf("Not A Wave");
    }
    

    return 0;
}
