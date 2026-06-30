#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct student
{
    int roll;
    char name[30];
    float per;
    struct student *next;
}STUDENT;

/* Global Head Pointer */
extern STUDENT *head;

/* Function Prototypes */

/* Add Record */
void stud_add(void);

/* Delete Record */
void stud_del(void);

/* Show Records */
void stud_show(void);

/* Modify Record */
void stud_mod(void);

/* Save & Load Records */
void stud_save(void);
void load_data(void);

/* Sort Records */
void stud_sort(void);

#endif
