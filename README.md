Student Record Management System

📌 Project Overview

The Student Record Management System is a menu-driven application developed in C using a Singly Linked List and File Handling. It allows users to manage student records efficiently by adding, deleting, modifying, displaying, sorting, and saving student information.



🚀 Features

- Add New Student Record
- Delete Record by Roll Number or Name
- Display All Student Records
- Modify Student Details
- Save Records to File ("student.dat")
- Load Records Automatically at Startup
- Sort Records by Name
- Sort Records by Percentage



🛠️ Technologies Used

- Programming Language: C
- Data Structure: Singly Linked List
- File Handling: Binary File ("student.dat")
- Compiler: GCC
- Operating System: Ubuntu/Linux


📁 Project Structure

Student_Record_Management/
│── main.c
│── student.h
│── stud_add.c
│── stud_del.c
│── stud_show.c
│── stud_mod.c
│── stud_save.c
│── stud_sort.c
│── Makefile
│── student.dat



📋 Menu

**** STUDENT RECORD MENU ****

A/a : Add New Record
D/d : Delete a Record
S/s : Show the List
M/m : Modify a Record
V/v : Save
T/t : Sort the List
E/e : Exit



💾 Data Stored

Each student record contains:

- Roll Number
- Student Name
- Percentage



⚙️ Compilation

Compile the project using:

make

or

gcc main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c stud_sort.c -o student



▶️ Run the Project

./student



📂 File Handling

- Records are stored in student.dat.
- Data is loaded automatically when the program starts.
- Records can be saved manually using the Save option or automatically before exiting.



📚 Concepts Used

- Structures
- Pointers
- Singly Linked List
- Dynamic Memory Allocation ("malloc")
- File Handling ("fopen", "fwrite", "fread", "fclose")
- Modular Programming
- Makefile


🎯 Learning Outcomes

This project demonstrates:

- Data Structure implementation using Linked Lists
- Dynamic memory management
- Binary file operations
- Modular C programming
- Menu-driven application development. 

