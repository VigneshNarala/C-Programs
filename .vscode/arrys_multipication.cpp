#include<stdio.h>
int main (){
	long long n,i,j,Asum=0,Bsum=0;
	scanf("%lld",&n);
	long long arr[n],brr[n];
	for(i=0;i<n;i++){
	   scanf("%lld",&arr[i]);
	}
		for(j=0;j<n;j++){
	   scanf("%lld",&brr[j]);
	}
	for(i=0;i<n;i++){
		Asum+=arr[i];
	}
	for(j=0;j<n;j++){
		Bsum+=brr[j];
	}
	printf("%lld",Asum*Bsum);
}
