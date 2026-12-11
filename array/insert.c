#include<stdio.h>
int main(){
int b[10],sum=0,max=0,min,n,newElement,position,j;
scanf("%d",&n);
for(int i=0;i<n;i++){
    scanf("%d",&b[i]);
}
printf("\n==========\n");
scanf("%d %d",&newElement,&position);
for(j=n;j>=position;j--){
    b[j]=b[j-1];
}
b[position-1]=newElement;
for(i=0;i<n+1;i++){
    printf("%d ",b[i]);
}
}