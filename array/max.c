#include<stdio.h>
int main(){
    int b[10],max=0,sum=0,min=0;
    for(int i=0;i<10;i++){
        scanf("%d",&b[i]);
    }
    for(int j=0;j<10;j++){
        printf("%d ",b[j]);
          sum=sum+b[j];
          if(b[j]>max){
              max=b[j];
          }
    }
    printf(" %d %d\n",sum,max);
    min=b[0];
    for(int k=0;k<10;k++){
        if(b[k]<min){
            min=b[k];
        }
    }
    printf(" %d\n",min);
}