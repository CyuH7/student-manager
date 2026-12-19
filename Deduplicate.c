#include<stdio.h>
#include<stdlib.h>
int main(){
    int n=0;
    int i=0;
    int j=0;
    scanf("%d",&n);
    int *p=(int*)calloc(n,sizeof(int));
    for(i=0;i<n;i++){
        scanf("%d",&p[i]);
    }
        for(i=0;i<n-1;i++){
            for(j=i+1;j<n;j++){
                if(p[i]==p[j]){
                    int t=0;
                    for(t=j;t<n-1;t++){
                        p[t]=p[t+1];
                    }
                    j--;
                    n--;
                }
            }
        }
    for(i=0;i<n;i++){
        printf("%d ",p[i]);
    }
    return 0;
}