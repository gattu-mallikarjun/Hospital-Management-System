/******************************************************************************
 * Project Name : Hospital Management System
 * File Name    : queue.c
 * Description  : Implements waiting queue management operations.
 *
 * Data Structure : Singly Linked List (FIFO Queue)
 * Compiler       : GCC
 *
 * Header Files:
 * queue.h        - Queue function declarations.
 * patient.h      - Patient structure declarations.
 * consultation.h - Consultation history declarations.
 * utils.h        - Dynamic string input function.
 ******************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "queue.h"
#include "patient.h"
#include "consultation.h"
#include "utils.h"

/******************************************************************************
 * Global Variables:
 * front - Points to the first node of the waiting queue.
 * rear  - Points to the last node of the waiting queue.
 * q_cnt - Stores the total number of patients in the queue.
 ******************************************************************************/

queue *front = NULL;
queue *rear = NULL;
int q_cnt = 0;


/******************************************************************************
 * Function Name : enqueue
 * Description   : Adds a registered patient to the end of the
 *                 waiting queue.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/

void enqueue(void)
{
    queue *newnode;
    queue *qtemp;
    hospital *temp;
    char *id;

    printf("\nEnter Patient ID: ");
    id = getString();

    if (id == NULL || id[0] == '\0')
    {
        printf("Invalid Patient ID.\n");
        free(id);
        return;
    }

    temp = head;

    while (temp != NULL)
    {
        if (strcmp(temp->id, id) == 0)
            break;

        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("\nPatient not found.\n");
        free(id);
        return;
    }

    qtemp = front;

    while (qtemp != NULL)
    {
        if (qtemp->data == temp)
        {
            printf("\nPatient already exists in waiting queue.\n");
            free(id);
            return;
        }

        qtemp = qtemp->nextq;
    }

    newnode = (queue *)malloc(sizeof(queue));

    if (newnode == NULL)
    {
        printf("Memory allocation failed.\n");
        free(id);
        return;
    }

    newnode->data = temp;
    newnode->nextq = NULL;

    if (front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->nextq = newnode;
        rear = newnode;
    }

    q_cnt++;

    printf("\nPatient added to waiting queue successfully.\n");

    free(id);
}


/******************************************************************************
 * Function Name : dequeue
 * Description   : Removes the next patient from the front of the
 *                 waiting queue and records consultation history.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/

void dequeue(void)
{
    queue *temp;

    if (front == NULL)
    {
        printf("\nWaiting queue is empty.\n");
        return;
    }

    temp = front;

    printf("\nPatient called for consultation.\n");
    printf("Patient ID   : %s\n", temp->data->id);
    printf("Patient Name : %s\n", temp->data->name);

    record_consultation(temp->data);

    front = front->nextq;

    if (front == NULL)
        rear = NULL;

    free(temp);

    q_cnt--;

    printf("\nPatient removed from waiting queue.\n");
}


/******************************************************************************
 * Function Name : display_queue
 * Description   : Displays all patients currently present in
 *                 the waiting queue.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/

void display_queue(void)
{
    queue *temp;
    int position = 1;

    if (front == NULL)
    {
        printf("\nNo patients in the waiting queue.\n");
        return;
    }

    temp = front;

    printf("\n");
    printf("===============================================================\n");
    printf("                       WAITING QUEUE\n");
    printf("===============================================================\n");

    printf("+----------+--------------+----------------------+-------+----------------------+\n");
    printf("| POSITION | PATIENT ID   | PATIENT NAME         | AGE   | DISEASE              |\n");
    printf("+----------+--------------+----------------------+-------+----------------------+\n");

    while (temp != NULL)
    {
        printf("| %-8d | %-12s | %-20s | %-5d | %-20s |\n",
               position,
               temp->data->id,
               temp->data->name,
               temp->data->age,
               temp->data->disease);

        temp = temp->nextq;
        position++;
    }

    printf("+----------+--------------+----------------------+-------+----------------------+\n");

    printf("\nTotal Waiting Patients: %d\n", q_cnt);
    printf("===============================================================\n");
}

/******************************************************************************
 * Function Name : remove_patient_from_queue
 * Description   : Removes a particular patient from the waiting
 *                 queue before deleting their patient record.
 * Arguments     : patient - Pointer to the patient record.
 * Return Value  : None
 ******************************************************************************/

void remove_patient_from_queue(hospital *patient)
{
    queue *temp;
    queue *prev;

    temp = front;
    prev = NULL;

    while (temp != NULL)
    {
        if (temp->data == patient)
        {
            if (prev == NULL)
                front = temp->nextq;
            else
                prev->nextq = temp->nextq;

            if (temp == rear)
                rear = prev;

            free(temp);
            q_cnt--;

            printf("\nPatient removed from waiting queue.\n");
            return;
        }

        prev = temp;
        temp = temp->nextq;
    }
}


/******************************************************************************
 * End of queue.c
 ******************************************************************************/
