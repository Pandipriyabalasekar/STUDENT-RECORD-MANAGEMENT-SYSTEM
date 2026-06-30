#include "student.h"

void stud_del(void)
{
    STUDENT *temp, *prev;
    int roll, found = 0;
    char choice;
    char name[30];

    if(head == NULL)
    {
        printf("\nNo Records Available.\n");
        return;
    }

    printf("\n");
    printf("=========================================\n");
    printf("          DELETE STUDENT RECORD\n");
    printf("=========================================\n");
    printf("R/r : Delete using Roll Number\n");
    printf("N/n : Delete using Name\n");
    printf("-----------------------------------------\n");
    printf("Enter Your Choice : ");
    scanf(" %c", &choice);

    switch(choice)
    {
        case 'R':
        case 'r':

            printf("Enter Roll Number : ");
            scanf("%d", &roll);

            temp = head;
            prev = NULL;

            while(temp != NULL)
            {
                if(temp->roll == roll)
                {
                    found = 1;

                    if(prev == NULL)
                        head = temp->next;
                    else
                        prev->next = temp->next;

                    free(temp);

                    printf("\nRecord Deleted Successfully.\n");
                    return;
                }

                prev = temp;
                temp = temp->next;
            }

            if(!found)
                printf("\nRecord Not Found.\n");

            break;

        case 'N':
        case 'n':

            printf("Enter Student Name : ");
            scanf(" %29[^\n]", name);

            printf("\nMatching Records\n");
            printf("-----------------------------------------------------\n");
            printf("%-10s %-25s %-10s\n",
                    "Roll No", "Name", "Percentage");
            printf("-----------------------------------------------------\n");

            temp = head;
            found = 0;

            while(temp != NULL)
            {
                if(strcmp(temp->name, name) == 0)
                {
                    printf("%-10d %-25s %-10.2f\n",
                            temp->roll,
                            temp->name,
                            temp->per);

                    found = 1;
                }

                temp = temp->next;
            }

            if(!found)
            {
                printf("No Matching Records Found.\n");
                return;
            }

            printf("-----------------------------------------------------\n");

            printf("Enter Roll Number to Delete : ");
            scanf("%d", &roll);

            temp = head;
            prev = NULL;

            while(temp != NULL)
            {
                if(temp->roll == roll)
                {
                    if(prev == NULL)
                        head = temp->next;
                    else
                        prev->next = temp->next;

                    free(temp);

                    printf("\nRecord Deleted Successfully.\n");
                    return;
                }

                prev = temp;
                temp = temp->next;
            }

            printf("\nInvalid Roll Number.\n");
            break;

        default:
            printf("\nInvalid Choice.\n");
    }
}

