#include<stdio.h>
int main (){
	int n;
	scanf("%d",&n);
	int a[n][n];
	int pa[n+1][n+1];
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
		scanf("%d",&a[i]
	}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
	pa[i][j]=a[i-1][j-1]+pa[i-1][j]+pa[i][j-1]-pa[i-1][j-1];
	}
	int q,sum=0;
	scanf("%d",&q);
	while(q--){
		int a,b,c,d;
		scanf("%d%d%d%d",&a,&b,&c,&d);
		a++;
		b++;
		c++;
		d++;
	 sum=pa[c][d]-pa[a-1][d]-pa[c][b-1]+pa[a-1][b-1];
		printf("%d\n",sum);
	}
	return 0;
}
}
