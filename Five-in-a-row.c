#include<stdio.h>
int main(){
    int a[100][100]={0};
    int n,m,q;
    scanf("%d %d %d",&n,&m,&q);
    int i,j;
    int k=0;
    for(k=0;k<q;k++){
        scanf("%d %d",&i,&j);
        a[i-1][j-1]=1;
    }
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}