#include "student.h"

void stud_mod(void)
{
    STUDENT *temp;
    int roll, found = 0;
    char choice, field;
    char name[30];
    float per;

    if(head == NULL)
    {
        printf("\nNo Records Available.\n");
        return;
    }

    printf("\n");
    printf("=========================================\n");
    printf("          MODIFY RECORD\n");
    printf("=========================================\n");
    printf("Search By\n");
    printf("-----------------------------------------\n");
    printf("R/r : Roll Number\n");
    printf("N/n : Name\n");
    printf("P/p : Percentage\n");
    printf("-----------------------------------------\n");
    printf("Enter Your Choice : ");
    scanf(" %c",&choice);

    switch(choice)
    {
        case 'R':
        case 'r':

            printf("Enter Roll Number : ");
            scanf("%d",&roll);

            temp = head;

            while(temp != NULL)
            {
                if(temp->roll == roll)
                {
                    found = 1;

                    printf("\nRecord Found\n");
                    printf("-------------------------------------------------\n");
                    printf("%-10s %-20s %-10s\n",
                           "Roll No","Name","Percentage");
                    printf("-------------------------------------------------\n");
                    printf("%-10d %-20s %-10.2f\n",
                           temp->roll,temp->name,temp->per);
                    printf("-------------------------------------------------\n");

                    printf("\nModify Field\n");
                    printf("N/n : Name\n");
                    printf("P/p : Percentage\n");
                    printf("Enter Your Choice : ");
                    scanf(" %c",&field);

                    if(field=='N' || field=='n')
                    {
                        printf("Enter New Name : ");
                        scanf(" %29[^\n]",temp->name);
                    }
                    else if(field=='P' || field=='p')
                    {
                        printf("Enter New Percentage : ");
                        scanf("%f",&temp->per);
                    }
                    else
                    {
                        printf("Invalid Choice\n");
                        return;
                    }

                    printf("\nRecord Modified Successfully.\n");
                    return;
                }

                temp=temp->next;
            }

            if(found==0)
                printf("\nRecord Not Found.\n");

            break;
	            case 'N':
        case 'n':

            printf("Enter Student Name : ");
            scanf(" %29[^\n]", name);

            temp = head;
            found = 0;

            printf("\nMatching Records\n");
            printf("-------------------------------------------------\n");
            printf("%-10s %-20s %-10s\n",
                   "Roll No","Name","Percentage");
            printf("-------------------------------------------------\n");

            while(temp != NULL)
            {
                if(strcmp(temp->name,name)==0)
                {
                    printf("%-10d %-20s %-10.2f\n",
                           temp->roll,
                           temp->name,
                           temp->per);

                    found = 1;
                }

                temp = temp->next;
            }

            if(found == 0)
            {
                printf("\nNo Matching Records Found.\n");
                break;
            }

            printf("-------------------------------------------------\n");

            printf("Enter Roll Number to Modify : ");
            scanf("%d",&roll);

            temp = head;

            while(temp != NULL)
            {
                if(temp->roll == roll)
                {
                    printf("\nModify Field\n");
                    printf("N/n : Name\n");
                    printf("P/p : Percentage\n");
                    printf("Enter Your Choice : ");
                    scanf(" %c",&field);

                    if(field=='N' || field=='n')
                    {
                        printf("Enter New Name : ");
                        scanf(" %29[^\n]",temp->name);
                    }
                    else if(field=='P' || field=='p')
                    {
                        printf("Enter New Percentage : ");
                        scanf("%f",&temp->per);
                    }
                    else
                    {
                        printf("Invalid Choice.\n");
                        return;
                    }

                    printf("\nRecord Modified Successfully.\n");
                    return;
                }

                temp = temp->next;
            }

            printf("\nInvalid Roll Number.\n");
            break;
	            case 'P':
        case 'p':

            printf("Enter Percentage : ");
            scanf("%f",&per);

            temp = head;
            found = 0;

            printf("\nMatching Records\n");
            printf("-------------------------------------------------\n");
            printf("%-10s %-20s %-10s\n",
                   "Roll No","Name","Percentage");
            printf("-------------------------------------------------\n");

            while(temp != NULL)
            {
                if(temp->per == per)
                {
                    printf("%-10d %-20s %-10.2f\n",
                           temp->roll,
                           temp->name,
                           temp->per);

                    found = 1;
                }

                temp = temp->next;
            }

            if(found == 0)
            {
                printf("\nNo Matching Records Found.\n");
                break;
            }

            printf("-------------------------------------------------\n");

            printf("Enter Roll Number to Modify : ");
            scanf("%d",&roll);

            temp = head;

            while(temp != NULL)
            {
                if(temp->roll == roll)
                {
                    printf("\nModify Field\n");
                    printf("N/n : Name\n");
                    printf("P/p : Percentage\n");
                    printf("Enter Your Choice : ");
                    scanf(" %c",&field);

                    if(field=='N' || field=='n')
                    {
                        printf("Enter New Name : ");
                        scanf(" %29[^\n]",temp->name);
                    }
                    else if(field=='P' || field=='p')
                    {
                        printf("Enter New Percentage : ");
                        scanf("%f",&temp->per);
                    }
                    else
                    {
                        printf("Invalid Choice.\n");
                        return;
                    }

                    printf("\nRecord Modified Successfully.\n");
                    return;
                }

                temp = temp->next;
            }

            printf("\nInvalid Roll Number.\n");
            break;

        default:
            printf("\nInvalid Choice.\n");
    }
}
