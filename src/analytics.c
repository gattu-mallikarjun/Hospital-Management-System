
/******************************************************************************
 * Project Name : Hospital Management System
 * File Name    : analytics.c
 * Description  : Implements hospital statistics and patient analytics.
 *
 * Data Used    : Global counters and patient management modules.
 * Compiler     : GCC
 *
 * Header Files:
 * analytics.h     - Analytics function declarations.
 * patient.h       - Patient registration details.
 * queue.h         - Waiting queue details.
 * consultation.h  - Consultation history details.
 ******************************************************************************/

#include <stdio.h>
#include "analytics.h"
#include "patient.h"
#include "queue.h"
#include "consultation.h"

/******************************************************************************
 * Function Name : available_patient_count
 * Description   : Calculates the number of registered patients
 *                 who are currently not in the waiting queue.
 * Arguments     : None
 * Return Value  : Number of available patients.
 ******************************************************************************/

int available_patient_count(void)
{
    int available;

    available = reg_cnt - q_cnt;

    if (available < 0)
        available = 0;

    return available;
}

/******************************************************************************
 * Function Name : display_analytics
 * Description   : Displays overall hospital statistics including
 *                 registered patients, waiting patients,
 *                 completed consultations and available patients.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/

void display_analytics(void)
{
    printf("\n====================================\n");
    printf("       HOSPITAL ANALYTICS\n");
    printf("====================================\n");

    printf("\nTotal Registered Patients : %d", reg_cnt);

    printf("\nPatients in Waiting Queue : %d", q_cnt);

    printf("\nCompleted Consultations   : %d", consult_cnt);

    printf("\nAvailable Patients        : %d",
           available_patient_count());

    printf("\n====================================\n");
}

/******************************************************************************
 * End of analytics.c
 ******************************************************************************/

