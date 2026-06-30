#include <stdio.h>
#include <stdlib.h>
#include "student.h"

STUDENT *head = NULL;

int main()
{
    char choice, exit_choice;

    load_data();

    while(1)
    {
        printf("\n");
        printf("=========================================\n");
        printf("      STUDENT RECORD MANAGEMENT\n");
        printf("=========================================\n");
        printf("A/a : Add New Record\n");
        printf("D/d : Delete a Record\n");
        printf("S/s : Show the List\n");
        printf("M/m : Modify a Record\n");
        printf("V/v : Save Records\n");
        printf("T/t : Sort the List\n");
        printf("E/e : Exit\n");
        printf("=========================================\n");
        printf("Enter Your Choice : ");
        scanf(" %c", &choice);

        switch(choice)
        {
            case 'A':
            case 'a':
                stud_add();
                break;

            case 'D':
            case 'd':
                stud_del();
                break;

            case 'S':
            case 's':
                stud_show();
                break;

            case 'M':
            case 'm':
                stud_mod();
                break;

            case 'V':
            case 'v':
                stud_save();
                break;

            case 'T':
            case 't':
                stud_sort();
                break;

            case 'E':
            case 'e':

                printf("\n");
                printf("S/s : Save and Exit\n");
                printf("E/e : Exit Without Saving\n");
                printf("Enter Your Choice : ");
                scanf(" %c", &exit_choice);

                if(exit_choice=='S' || exit_choice=='s')
                {
                    stud_save();
                    printf("\nRecords Saved Successfully.\n");
                    exit(0);
                }
                else if(exit_choice=='E' || exit_choice=='e')
                {
                    printf("\nExit Without Saving.\n");
                    exit(0);
                }
                else
                {
                    printf("\nInvalid Choice.\n");
                }
                break;

            default:
                printf("\nInvalid Choice.\n");
        }
    }

    return 0;
}
