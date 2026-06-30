#include "student.h"

void stud_show(void)
{
    STUDENT *temp;

    if(head == NULL)
    {
        printf("\n");
        printf("=========================================\n");
        printf("        NO RECORDS AVAILABLE\n");
        printf("=========================================\n");
        return;
    }

    temp = head;

    printf("\n");
    printf("=====================================================\n");
    printf("              STUDENT RECORD LIST\n");
    printf("=====================================================\n");
    printf("%-10s %-25s %-10s\n",
            "Roll No", "Name", "Percentage");
    printf("-----------------------------------------------------\n");

    while(temp != NULL)
    {
        printf("%-10d %-25s %-10.2f\n",
                temp->roll,
                temp->name,
                temp->per);

        temp = temp->next;
    }

    printf("=====================================================\n");
}
