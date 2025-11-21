#include<stdio.h>
int main(){
    int r,c,i,j;
    scanf("%d%d",&r,&c);
    int arr1[r][c],arr2[r][c],new[r][c];
    printf("mat1 : ");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++) scanf("%d",&arr1[i][j]);
    }
    printf("mat2 : ");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++) scanf("%d",&arr2[i][j]);
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++) new[i][j]=arr1[i][j]+arr2[i][j];
    }
    printf("Addition of two matrices :\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++) {
        printf("%d ",new[i][j]);
        }
        printf("\n");
    }
    return 0;
}
