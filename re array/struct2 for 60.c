#include<stdio.h>
#include<string.h>

struct studentinfo {
    int id;
    char name[50];
    int rollno;
    float marks;
};
 int main(){
    int n,i;
    scanf("%d",&n);
    struct studentinfo s1[n];
    for(i=0;i<n;i++){
        scanf("%d",&s1[i].id);
        scanf("%49s",&s1[i].name);
        scanf("%d",&s1[i].rollno);
        scanf("%f",&s1[i].marks);
    }
    printf("student info are\n");
    for(i=0;i<n;i++){
        printf("%d %s %d %f\n",s1[i].id,s1[i].name,s1[i].rollno,s1[i].marks);
    }
    return 0;
 }