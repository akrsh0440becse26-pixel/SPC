#include <stdio.h>
struct Address{
char city[50];
char state[50];
int pincode;
};
struct Medical{
    char disease[50];
    int fees;

};
struct PatientInfo{
    char name[50];
    int id;
    struct Address A1;
    struct Medical M1;
};

int main()
{
struct PatientInfo P1;
P1.id =101;
strcpy(P1.name,"John");
strcpy(P1.A1.city,"New York");
strcpy(P1.A1.state,"New York");
P1.A1.pincode=10001;
strcpy(P1.M1.disease,"Flu");
P1.M1.fees=500;
printf("%d %s %s %s %d %s %d",P1.id,P1.name,P1.A1.city,P1.A1.state,P1.A1.pincode,P1.M1.disease,P1.M1.fees);
}
