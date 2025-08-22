#include<stdio.h>
int main (){
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	int p[n+1]={0};
	int q;
	scanf("%d",&q);
	while(q--){
		int l,r,x;
		scanf("%d%d%d",&l,&r,&x);
		p[l]+=x;
		p[r+1]-=x;
		
	}
	for(int i=1;i<n;i++){
		p[i]+=p[i-1];
	}
	for(int i=0;i<n;i++){
		a[i]+=p[i];
	}
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	
}
