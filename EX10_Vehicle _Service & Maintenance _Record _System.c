#include <stdio.h>

struct Vehicle
{
    char number[20];
    char owner[30];
    char type[20];
    char service[30];
    float cost;
};

void addRecord()
{
    struct Vehicle v;
    FILE *fp = fopen("service.txt", "a");

    if (fp == NULL)
    {
        printf("File cannot be opened!\n");
        return;
    }

    printf("\nEnter Vehicle Number: ");
    scanf("%19s", v.number);

    printf("Enter Owner Name: ");
    scanf("%29s", v.owner);

    printf("Enter Vehicle Type: ");
    scanf("%19s", v.type);

    printf("Enter Service Type: ");
    scanf("%29s", v.service);

    printf("Enter Service Cost: ");
    scanf("%f", &v.cost);

    fprintf(fp, "%s %s %s %s %.2f\n",
            v.number, v.owner, v.type,
            v.service, v.cost);

    fclose(fp);
    printf("\nRecord Saved Successfully!\n");
}

void viewRecords()
{
    struct Vehicle v;
    FILE *fp = fopen("service.txt", "r");

    if (fp == NULL)
    {
        printf("\nNo records found!\n");
        return;
    }

    printf("\n--- VEHICLE SERVICE RECORDS ---\n");

    while (fscanf(fp, "%19s %29s %19s %29s %f",
                  v.number, v.owner, v.type,
                  v.service, &v.cost) == 5)
    {
        printf("\nVehicle Number : %s", v.number);
        printf("\nOwner Name     : %s", v.owner);
        printf("\nVehicle Type   : %s", v.type);
        printf("\nService Type   : %s", v.service);
        printf("\nService Cost   : Rs. %.2f\n", v.cost);
    }

    fclose(fp);
}

int main()
{
    int choice;

    do
    {
        printf("\n===== VEHICLE SERVICE SYSTEM =====\n");
        printf("1. Add Service Record\n");
        printf("2. View Service Records\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addRecord();
                break;

            case 2:
                viewRecords();
                break;

            case 3:
                printf("\nThank you!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while (choice != 3);

    return 0;
}
