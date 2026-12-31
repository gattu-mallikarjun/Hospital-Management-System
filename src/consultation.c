
/*****************************************************************************
 * Project Name : Hospital Management System
 * File Name    : consultation.c
 * Description  : Implements consultation history management.
 *
 * Data Structure : Singly Linked List
 * Compiler       : GCC
 *
 * Header Files:
 * consultation.h - Consultation declarations.
 * patient.h      - Patient declarations.
 * hospital.h     - Hospital structure.
 *****************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "consultation.h"
#include "patient.h"

/*****************************************************************************
 * Global Variables
 *****************************************************************************/

consultation *history_head = NULL;
int consult_cnt = 0;

/*****************************************************************************
 * Function Name : record_consultation
 * Description   : Stores an independent copy of patient information
 *                 after consultation.
 * Arguments     : Pointer to the consulted patient.
 * Return Value  : None
 *****************************************************************************/

void record_consultation(hospital *patient)
{
    consultation *newnode;

    if (patient == NULL)
    {
        printf("Invalid patient record.\n");
        return;
    }

    newnode = (consultation *)malloc(sizeof(consultation));

    if (newnode == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    newnode->id = (char *)malloc(strlen(patient->id) + 1);
    newnode->name = (char *)malloc(strlen(patient->name) + 1);
    newnode->disease = (char *)malloc(strlen(patient->disease) + 1);

    if (newnode->id == NULL ||
        newnode->name == NULL ||
        newnode->disease == NULL)
    {
        free(newnode->id);
        free(newnode->name);
        free(newnode->disease);
        free(newnode);

        printf("Memory allocation failed.\n");
        return;
    }

    strcpy(newnode->id, patient->id);
    strcpy(newnode->name, patient->name);
    strcpy(newnode->disease, patient->disease);

    newnode->age = patient->age;
    newnode->next = NULL;

    /* Insert newest consultation at the beginning. */

    newnode->next = history_head;
    history_head = newnode;

    consult_cnt++;

    printf("\nConsultation recorded successfully.\n");
}

/*****************************************************************************
 * Function Name : display_consultation_history
 * Description   : Displays all previously consulted patients.
 *****************************************************************************/

void display_consultation_history(void)
{
    consultation *temp;
    int position = 1;

    if (history_head == NULL)
    {
        printf("\nNo consultation history available.\n");
        return;
    }

    temp = history_head;

    printf("\n");
    printf("==========================================================================\n");
    printf("                         CONSULTATION HISTORY\n");
    printf("==========================================================================\n");

    printf("+----------+------------+----------------------+-------+----------------------+\n");
    printf("| NUMBER   | PATIENT ID | PATIENT NAME         | AGE   | DISEASE              |\n");
    printf("+----------+------------+----------------------+-------+----------------------+\n");

    while (temp != NULL)
    {
        printf("| %-8d | %-10s | %-20s | %-5d | %-20s |\n",
               position,
               temp->id,
               temp->name,
               temp->age,
               temp->disease);

        temp = temp->next;
        position++;
    }

    printf("+----------+------------+----------------------+-------+----------------------+\n");
    printf("\nTotal Consultations: %d\n", consult_cnt);
    printf("==========================================================================\n");
}

/*****************************************************************************
 * Function Name : display_last_consulted_patient
 * Description   : Displays the most recently consulted patient.
 *****************************************************************************/

void display_last_consulted_patient(void)
{
    consultation *temp;

    if (history_head == NULL)
    {
        printf("\nNo consultation records available.\n");
        return;
    }

    temp = history_head;

    printf("\n========== LAST CONSULTED PATIENT ==========\n");

    printf("\nPatient ID : %s\n", temp->id);
    printf("Patient Name : %s\n", temp->name);
    printf("Patient Age : %d\n", temp->age);
    printf("Disease : %s\n", temp->disease);
}

/*****************************************************************************
 * End of consultation.c
 *****************************************************************************/

