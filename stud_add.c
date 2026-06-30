#include "student.h"

void stud_add(void)
{
    STUDENT *newnode, *temp;
    int roll = 1, found;

    newnode = (STUDENT *)malloc(sizeof(STUDENT));

    if(newnode == NULL)
    {
        printf("Memory Allocation Failed.\n");
        return;
    }

    /* Assign Smallest Available Roll Number */
    while(1)
    {
        found = 0;
        temp = head;

        while(temp != NULL)
        {
            if(temp->roll == roll)
            {
                found = 1;
                break;
            }
            temp = temp->next;
        }

        if(found == 0)
            break;

        roll++;
    }

    newnode->roll = roll;

    printf("\n");
    printf("=========================================\n");
    printf("          ADD NEW STUDENT RECORD\n");
    printf("=========================================\n");

    printf("Assigned Roll Number : %d\n", newnode->roll);

    printf("Enter Student Name : ");
    scanf(" %29[^\n]", newnode->name);

    printf("Enter Percentage : ");
    scanf("%f", &newnode->per);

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

    printf("\n");
    printf("=========================================\n");
    printf(" Record Added Successfully\n");
    printf("=========================================\n");
    printf("Roll No    : %d\n", newnode->roll);
    printf("Name       : %s\n", newnode->name);
    printf("Percentage : %.2f\n", newnode->per);
    printf("=========================================\n");
}
