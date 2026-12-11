#include<stdio.h>
int main(){
   int oneD[5] = {1,2,3,4,5};
    int twoD[2][3] = {{1,2,3},{4,5,6}};     
    //printf("%d",twoD[1][2]);
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            printf("%d ",twoD[i][j]);
        }
        printf("\n");
    }
    return 0;
}