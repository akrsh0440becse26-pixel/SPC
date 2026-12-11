#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    char myarray[n];
    for(int i=0;i<n;i++){
        scanf(" %c",&myarray[i]);
    }
    printf("The characters in the array are:\n");
    for(int i=0;i<n;i++){
        printf("%c\n",myarray[i]);
    }
    return 0;
}