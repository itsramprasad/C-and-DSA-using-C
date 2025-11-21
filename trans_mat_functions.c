#include<stdio.h>
void manibabu(int r,int c,int arr[r][c]){
    int i,j;
    int temp[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++) temp[i][j] = arr[j][i];
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++) printf("%d ",temp[i][j]);
        printf("\n");
    }

}
int main(){
    int r,c;
    scanf("%d%d",&r,&c);
    int arr[r][c];
    int i,j;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++) scanf("%d",&arr[i][j]);
    }
    manibabu(r,c,arr);
     return 0;
}