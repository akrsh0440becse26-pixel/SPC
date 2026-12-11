#include<stdio.h>
int main(){
    int a[10];
    int b[]={21,24,45,65,18,232,56,45};
    printf("%d\n",b[1]);
    b[1]=124;
    int length =sizeof(b)/sizeof(b[0]);
    for(int i=0;i<length;i++){
        printf("%d ",b[i]);
    }
}