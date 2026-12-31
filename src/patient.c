
/*****************************************************************************
 * Project Name : Hospital Management System
 * File Name    : patient.c
 * Description  : Implements patient registration, display, searching
 *                and deletion operations.
 *
 * Data Structure : Doubly Linked List
 * Compiler       : GCC
 *
 * Header Files:
 * patient.h      - Patient function declarations.
 * queue.h        - Waiting queue operations.
 * consultation.h - Consultation history declarations.
 * utils.h        - Dynamic string input function.
 *****************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <limits.h>

#include "patient.h"
#include "queue.h"
#include "consultation.h"
#include "utils.h"

/*****************************************************************************
 * Global Variables
 *****************************************************************************/

hospital *head = NULL;
int reg_cnt = 0;

/*****************************************************************************
 * Function Name : remove_from_queue
 * Description   : Removes a patient from the waiting queue before deletion.
 *****************************************************************************/

static void remove_from_queue(hospital *patient)
{
    queue *temp;
    queue *prev = NULL;

    temp = front;

    while (temp != NULL)
    {
        if (temp->data == patient)
        {
            queue *del = temp;

            if (prev == NULL)
                front = temp->nextq;
            else
                prev->nextq = temp->nextq;

            if (rear == temp)
                rear = prev;

            temp = temp->nextq;

            free(del);
            q_cnt--;
        }
        else
        {
            prev = temp;
            temp = temp->nextq;
        }
    }

    if (front == NULL)
        rear = NULL;
}

/*****************************************************************************
 * Function Name : free_patient
 * Description   : Releases dynamically allocated patient information.
 *****************************************************************************/

static void free_patient(hospital *patient)
{
    if (patient != NULL)
    {
        free(patient->id);
        free(patient->name);
        free(patient->disease);
        free(patient);
    }
}

/*****************************************************************************
 * Function Name : reg_patient
 * Description   : Registers a new patient and adds the patient record
 *                 to the hospital's doubly linked list.
 *****************************************************************************/

void reg_patient(void)
{
    hospital *newnode;
    hospital *temp;
    char *id;
    char *name;
    char *disease;
    char *age_str;
    char *endptr;
    long age;

    printf("\nEnter Patient ID: ");
    id = getString();

    if (id == NULL || id[0] == '\0')
    {
        printf("Invalid Patient ID.\n");
        free(id);
        return;
    }

    /* Check for duplicate patient ID. */

    temp = head;

    while (temp != NULL)
    {
        if (strcmp(temp->id, id) == 0)
        {
            printf("Patient ID already exists.\n");
            free(id);
            return;
        }

        temp = temp->next;
    }

    printf("Enter Patient Name: ");
    name = getString();

    if (name == NULL || name[0] == '\0')
    {
        printf("Invalid patient name.\n");
        free(id);
        free(name);
        return;
    }

    printf("Enter Patient Age: ");
    age_str = getString();

    if (age_str == NULL || age_str[0] == '\0')
    {
        printf("Invalid age.\n");
        free(id);
        free(name);
        free(age_str);
        return;
    }

    errno = 0;
    age = strtol(age_str, &endptr, 10);

    if (errno == ERANGE || *endptr != '\0' ||
        age <= 0 || age > 150)
    {
        printf("Invalid age. Enter an age between 1 and 150.\n");

        free(id);
        free(name);
        free(age_str);

        return;
    }

    free(age_str);

    printf("Enter Patient Disease: ");
    disease = getString();

    if (disease == NULL || disease[0] == '\0')
    {
        printf("Invalid disease.\n");
        free(id);
        free(name);
        free(disease);
        return;
    }

    newnode = (hospital *)malloc(sizeof(hospital));

    if (newnode == NULL)
    {
        printf("Memory allocation failed.\n");

        free(id);
        free(name);
        free(disease);

        return;
    }

    newnode->id = id;
    newnode->name = name;
    newnode->age = (int)age;
    newnode->disease = disease;

    newnode->prev = NULL;
    newnode->next = NULL;

    /* Insert at the end of the doubly linked list. */

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
        newnode->prev = temp;
    }

    reg_cnt++;

    printf("\nPatient registered successfully.\n");
}


/*****************************************************************************
 * Function Name : disp_patient
 * Description   : Displays all registered patient records in tabular format.
 * Arguments     : None
 * Return Value  : None
 *****************************************************************************/

void disp_patient(void)
{
    hospital *temp;

    if (head == NULL)
    {
        printf("\nNo patient records available.\n");
        return;
    }

    temp = head;

    printf("\n");
    printf("=======================================================================\n");
    printf("                       REGISTERED PATIENTS\n");
    printf("=======================================================================\n");

    printf("+--------------+--------------------------+-------+--------------------------+\n");
    printf("| PATIENT ID   | NAME                     | AGE   | DISEASE                  |\n");
    printf("+--------------+--------------------------+-------+--------------------------+\n");

    while (temp != NULL)
    {
        printf("| %-12s | %-24s | %-5d | %-24s |\n",
               temp->id,
               temp->name,
               temp->age,
               temp->disease);

        temp = temp->next;
    }

    printf("+--------------+--------------------------+-------+--------------------------+\n");

    printf("\nTotal Registered Patients: %d\n", reg_cnt);
    printf("=======================================================================\n");
}

/*****************************************************************************
 * Function Name : search_patient
 * Description   : Searches for a patient using registration ID.
 *****************************************************************************/

void search_patient(void)
{
    hospital *temp;
    char *id;

    printf("\nEnter Patient ID to search: ");
    id = getString();

    if (id == NULL)
        return;

    temp = head;

    while (temp != NULL)
    {
        if (strcmp(temp->id, id) == 0)
        {
            printf("\nPatient Found!\n");

            printf("Patient ID : %s\n", temp->id);
            printf("Name       : %s\n", temp->name);
            printf("Age        : %d\n", temp->age);
            printf("Disease    : %s\n", temp->disease);

            free(id);
            return;
        }

        temp = temp->next;
    }

    printf("\nPatient not found.\n");

    free(id);
}

/*****************************************************************************
 * Function Name : delete_patient_menu
 * Description   : Displays deletion options.
 *****************************************************************************/

void delete_patient_menu(void)
{
    int choice;

    printf("\n========== DELETE PATIENT ==========\n");
    printf("1. Delete by Name\n");
    printf("2. Delete by Patient ID\n");
    printf("3. Return to Main Menu\n");

    printf("Enter your choice: ");

    if (scanf("%d", &choice) != 1)
    {
        printf("Invalid input.\n");

        while (getchar() != '\n' && !feof(stdin));

        return;
    }

    while (getchar() != '\n' && !feof(stdin));

    switch (choice)
    {
        case 1:
            delete_by_name();
            break;

        case 2:
            delete_by_id();
            break;

        case 3:
            return;

        default:
            printf("Invalid choice.\n");
    }
}

/*****************************************************************************
 * Function Name : delete_patient
 * Description   : Deletes a patient node from the doubly linked list.
 *                 Also removes the patient from the waiting queue.
 *
 * Note          : Consultation history remains unchanged because it stores
 *                 an independent copy of patient information.
 *****************************************************************************/

static void delete_patient(hospital *temp)
{
    /* Remove patient from waiting queue first. */

    remove_from_queue(temp);

    /* Update previous node or head. */

    if (temp->prev == NULL)
        head = temp->next;
    else
        temp->prev->next = temp->next;

    /* Update next node's previous pointer. */

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    reg_cnt--;

    free_patient(temp);

    printf("\nPatient deleted successfully.\n");
}

/*****************************************************************************
 * Function Name : delete_by_name
 * Description   : Deletes a patient record using patient name.
 *****************************************************************************/

void delete_by_name(void)
{
    hospital *temp;
    char *name;

    printf("\nEnter Patient Name to delete: ");
    name = getString();

    if (name == NULL)
        return;

    temp = head;

    while (temp != NULL)
    {
        if (strcmp(temp->name, name) == 0)
        {
            delete_patient(temp);
            free(name);
            return;
        }

        temp = temp->next;
    }

    printf("\nPatient name not found.\n");

    free(name);
}

/*****************************************************************************
 * Function Name : delete_by_id
 * Description   : Deletes a patient record using registration ID.
 *****************************************************************************/

void delete_by_id(void)
{
    hospital *temp;
    char *id;

    printf("\nEnter Patient ID to delete: ");
    id = getString();

    if (id == NULL)
        return;

    temp = head;

    while (temp != NULL)
    {
        if (strcmp(temp->id, id) == 0)
        {
            delete_patient(temp);
            free(id);
            return;
        }

        temp = temp->next;
    }

    printf("\nPatient ID not found.\n");

    free(id);
}

