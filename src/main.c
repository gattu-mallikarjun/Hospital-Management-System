
/******************************************************************************
 * Project Name : Hospital Management System
 * File Name    : main.c
 * Description  : Main driver program of the Hospital Management System.
 *                Provides a menu-driven interface to manage patients,
 *                waiting queue, consultation history and hospital analytics.
 *
 * Data Structure : Doubly Linked List and Singly Linked List
 * Compiler       : GCC
 *
 * Header Files:
 * hospital.h     - Hospital patient structure.
 * patient.h      - Patient management functions.
 * queue.h        - Waiting queue operations.
 * consultation.h - Consultation history operations.
 * analytics.h    - Hospital statistics.
 ******************************************************************************/

#include <stdio.h>
#include <stdlib.h>

#include "hospital.h"
#include "patient.h"
#include "queue.h"
#include "consultation.h"
#include "analytics.h"

/******************************************************************************
 * Function Name : main
 * Description   : Displays the main menu and controls all hospital
 *                 management operations based on user selection.
 * Arguments     : None
 * Return Value  : 0 on successful execution.
 ******************************************************************************/

int main(void)
{
    int choice;

    while (1)
    {
        printf("\n");
        printf("========================================\n");
        printf("       HOSPITAL MANAGEMENT SYSTEM       \n");
        printf("========================================\n");

        printf("\n1. Register Patient");
        printf("\n2. Display All Patients");
        printf("\n3. Search Patient");
        printf("\n4. Delete Patient");

        printf("\n5. Add Patient to Waiting Queue");
        printf("\n6. Call Next Patient for Consultation");
        printf("\n7. Display Waiting Queue");

        printf("\n8. Display Consultation History");
        printf("\n9. Display Last Consulted Patient");

        printf("\n10. Display Hospital Analytics");
        printf("\n0. Exit");

        printf("\n\nEnter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("\nInvalid input. Please enter a number.\n");

            while (getchar() != '\n')
                ;

            continue;
        }

	/* Clear the leftover newline after reading menu choice */
	while (getchar() != '\n');

        switch (choice)
        {
            case 1:
                reg_patient();
                break;

            case 2:
                disp_patient();
                break;

            case 3:
                search_patient();
                break;

            case 4:
                delete_patient_menu();
                break;

            case 5:
                enqueue();
                break;

            case 6:
                dequeue();
                break;

            case 7:
                display_queue();
                break;

            case 8:
                display_consultation_history();
                break;

            case 9:
                display_last_consulted_patient();
                break;

            case 10:
                display_analytics();
                break;

            case 0:
                printf("\nExiting Hospital Management System.\n");
                printf("Thank you!\n");
                exit(0);

            default:
                printf("\nInvalid choice. Please try again.\n");
        }
    }

    return 0;
}

/******************************************************************************
 * End of main.c
 ******************************************************************************/

