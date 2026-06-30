#include "student.h"

void stud_save(void)
{
    FILE *fp;
    STUDENT *temp;

    fp = fopen("student.dat", "wb");

    if(fp == NULL)
    {
        printf("\nError: Unable to open student.dat\n");
        return;
    }

    temp = head;

    while(temp != NULL)
    {
        fwrite(temp, sizeof(STUDENT), 1, fp);
        temp = temp->next;
    }

    fclose(fp);

    printf("\n=====================================\n");
    printf(" Records Saved Successfully\n");
    printf("=====================================\n");
}

void load_data(void)
{
    FILE *fp;
    STUDENT *newnode, *temp;

    fp = fopen("student.dat", "rb");

    if(fp == NULL)
    {
        return;
    }

    while(1)
    {
        newnode = (STUDENT *)malloc(sizeof(STUDENT));

        if(newnode == NULL)
        {
            printf("\nMemory Allocation Failed.\n");
            fclose(fp);
            return;
        }

        if(fread(newnode, sizeof(STUDENT), 1, fp) != 1)
        {
            free(newnode);
            break;
        }

        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }

    fclose(fp);

    printf("\nRecords Loaded Successfully.\n");
}
