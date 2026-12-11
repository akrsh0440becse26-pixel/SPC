
#include <stdio.h>

struct Address
{
    char city[30];
    char state[30];
};

struct Medical
{
    char disease[30];
    float fees;
};

struct Patient
{
    int PID;
    char name[30];
    int age;
    struct Address addr;
    struct Medical med;
};

int main()
{
    struct Patient p[3];
    float amount;
    int i;

  
    
    for(i = 0; i < 3; i++)
    {
        printf("\nEnter details of Patient %d\n", i + 1);

        printf("Enter Patient ID: ");
        scanf("%d", &p[i].PID);

        printf("Enter Name: ");
        scanf("%s", p[i].name);

        printf("Enter Age: ");
        scanf("%d", &p[i].age);

        printf("Enter City: ");
        scanf("%s", p[i].addr.city);

        printf("Enter State: ");
        scanf("%s", p[i].addr.state);

        printf("Enter Disease: ");
        scanf("%s", p[i].med.disease);

        printf("Enter Consultation Fees: ");
        scanf("%f", &p[i].med.fees);
    }

    printf("\nEnter minimum consultation fee: ");
    scanf("%f", &amount);

    printf("\nPatients with fees greater than %.2f\n", amount);

    for(i = 0; i < 3; i++)
    {
        if(p[i].med.fees > amount)
        {
            printf("\nPatient ID: %d", p[i].PID);
            printf("\nName: %s", p[i].name);
            printf("\nAge: %d", p[i].age);
            printf("\nCity: %s", p[i].addr.city);
            printf("\nState: %s", p[i].addr.state);
            printf("\nDisease: %s", p[i].med.disease);
            printf("\nFees: %.2f\n", p[i].med.fees);
        }
    }

    return 0;
    
}
