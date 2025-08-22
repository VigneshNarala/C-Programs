
#include<stdio.h>
int main()
{
    int a[10][10],b[10][10],c[10][10],i,j,r1,r2,co1,co2,k;
    printf("enter rows and columns of matrix a");
    scanf("%d%d",&r1,&co1);
    printf("enter rows and columns of matrix b");
    scanf("%d%d",&r2,&co2);
    printf("enter a matrix elemnts");
    if(c1==r2){
        for(i=0;i<r1;i++){
            for(j=0;j<co1;j++){
                scanf("%d",&a[i][j]);
            }
            printf("\n");
        }
        printf("enter b matrix elemnts");
        for(i=0;i<r2;i++){
            for(j=0;j<co2;j++){
                scanf("%d",&b[i][j]);
            }
            printf("\n");
        }
        for(i=0;i<r1;i++){
            for(j=0;j<co2;j++){
                c[i][j]=0;
                for(k=0;k<co1;k++){
                    c[i][j]=c[i][j]+a[i][k]*b[k][j];
                }
                printf("\n");
            }
            printf("\n");
        }
        printf("\n");
    }
    printf("the matrix c is");
    for (i=0;i<r1;i++){
        for(j=0;j<co2;j++){
            printf("%d ",c[i][j]);
        }
    }
}
