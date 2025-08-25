#include<stdio.h>
#include<stdlib.h>

struct student 
{
    char name[15];
    int roll;
    char mobno[10];
    char dob[10];
    struct student* next;
};

/*struct student* create_new_student();
void create_LL(struct stuudent**);

struct student* create_new_student()
{
    struct student* newnode = NULL;

    newnode = (struct student*)malloc(sizeof(struct student));

    if (newnode == NULL)
    {
        puts("\n Error In Memory Allocation.");
        exit(EXIT_FAILURE);
    }

    else
    {
        printf("\n Enter the Name :- ");
        scanf("%s",newnode -> name);
        printf("\n Enter Roll no. :- ");
        scanf("%d",newnode -> roll);
        printf("\n Enter Mobile Number :- ");
        scanf("%s",newnode -> mobno);
        printf("\n Enter Date of Birth :- ");
        scanf("%s",newnode -> dob);
        newnode -> next = NULL;
    }
    return newnode;
    
}

void create_LL(struct stuudent** first)
{
    
}*/
