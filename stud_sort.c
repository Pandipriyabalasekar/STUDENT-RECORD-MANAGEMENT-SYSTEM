#include "student.h"

void stud_sort(void)
{
    STUDENT *p1, *p2;
    char choice;
    int tempRoll;
    float tempPer;
    char tempName[30];

    if(head == NULL)
    {
        printf("\nNo Records Available.\n");
        return;
    }

    if(head->next == NULL)
    {
        printf("\nOnly One Record Available.\n");
        return;
    }

    printf("\n========================================\n");
    printf("             SORT RECORDS\n");
    printf("========================================\n");
    printf("N/n : Sort by Name\n");
    printf("P/p : Sort by Percentage\n");
    printf("----------------------------------------\n");
    printf("Enter Your Choice : ");
    scanf(" %c",&choice);

    switch(choice)
    {
        case 'N':
        case 'n':

            for(p1=head;p1!=NULL;p1=p1->next)
            {
                for(p2=p1->next;p2!=NULL;p2=p2->next)
                {
                    if(strcmp(p1->name,p2->name)>0)
                    {
                        tempRoll=p1->roll;
                        p1->roll=p2->roll;
                        p2->roll=tempRoll;

                        strcpy(tempName,p1->name);
                        strcpy(p1->name,p2->name);
                        strcpy(p2->name,tempName);

                        tempPer=p1->per;
                        p1->per=p2->per;
                        p2->per=tempPer;
                    }
                }
            }

            printf("\nRecords Sorted by Name Successfully.\n");
            break;

        case 'P':
        case 'p':

            for(p1=head;p1!=NULL;p1=p1->next)
            {
                for(p2=p1->next;p2!=NULL;p2=p2->next)
                {
                    if(p1->per > p2->per)
                    {
                        tempRoll=p1->roll;
                        p1->roll=p2->roll;
                        p2->roll=tempRoll;

                        strcpy(tempName,p1->name);
                        strcpy(p1->name,p2->name);
                        strcpy(p2->name,tempName);

                        tempPer=p1->per;
                        p1->per=p2->per;
                        p2->per=tempPer;
                    }
                }
            }

            printf("\nRecords Sorted by Percentage Successfully.\n");
            break;

        default:
            printf("\nInvalid Choice.\n");
            return;
    }

    printf("\n===============================================\n");
    printf("%-10s %-20s %-10s\n","Roll No","Name","Percentage");
    printf("===============================================\n");

    p1=head;

    while(p1!=NULL)
    {
        printf("%-10d %-20s %-10.2f\n",
                p1->roll,
                p1->name,
                p1->per);

        p1=p1->next;
    }

    printf("===============================================\n");
}
