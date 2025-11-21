#include<stdio.h>
void dis(int r,int c,int arr[r][c]){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) printf("%d ",arr[i][j]);
        printf("\n");
    }
}
int calc(int r,int c,int arr[r][c]){
    int max =arr[0][0];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) {
            if(max<arr[i][j]) max=arr[i][j];
        }
    }
    return max;
}
int main(){
    int r,c;
    scanf("%d%d",&r,&c);
    int temp[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) scanf("%d",&temp[i][j]);
    }
    dis(r,c,temp);
    int x=calc(r,c,temp);
    printf("largest : %d",x);
}