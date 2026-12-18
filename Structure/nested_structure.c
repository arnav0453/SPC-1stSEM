#include<stdio.h>
#include<string.h>

struct Address
{
    char city[50];
    char state[50];
    int pincode;
};

struct Medical
{
    char disease[50];
    int fees;
};

struct PatientInfo
{
    int id;
    char name[50];
    struct Address A1;
    struct Medical M1;
};

int main()
{
    struct PatientInfo P1;
    P1.id = 101;
    strcpy(P1.name, "Rahul");
    strcpy(P1.A1.city, "Banur");
    strcpy(P1.A1.state, "Punjab");
    P1.A1.pincode = 140401;

    strcpy(P1.M1.disease, "Fever");
    P1.M1.fees = 1500;

    printf("%d\n %s\n %s\n %s\n %d\n %s\n %d", P1.id, P1.name, P1.A1.city, P1.A1.state, P1.A1.pincode, P1.M1.disease, P1.M1.fees);
    
    return 0;
}