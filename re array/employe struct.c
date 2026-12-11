#include<stdio.h>
#include<string.h>
struct employer {
    int id;
    char name[50];
    char designation[50];
};
struct employee {
    int id;
    char name[50];
    float salary;
    float DA;
};
int main(){
    int n,b;
    scanf("%d",&n);
    scanf("%d",&b);
    struct employer e1[n];
    struct employee e2[b];
for(int i=0;i<n;i++){
    scanf("%d",&e1[i].id);
    scanf("%49s",&e1[i].name);
    scanf("%49s",&e1[i].designation);
}
for(int i=0;i<b;i++){
    scanf("%d",&e2[i].id);
    scanf("%49s",&e2[i].name);
    scanf("%f",&e2[i].salary);
    scanf("%f",&e2[i].DA);
}
printf("employer info are\n");
for(int i=0;i<n;i++){
    printf("%d %s %s\n",e1[i].id,e1[i].name,e1[i].designation);
}
printf("employee info are\n");
for(int i=0;i<b;i++){
    printf("%d %s %f %f\n",e2[i].id,e2[i].name,e2[i].salary,e2[i].DA);
}
}