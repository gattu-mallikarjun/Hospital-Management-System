
#ifndef CONSULTATION_H
#define CONSULTATION_H

#include "hospital.h"

/******************************************************************************
 * Structure Name : consultation
 * Description    : Stores a copy of patient information after consultation.
 *                  Patient details are copied so that deleting the original
 *                  patient record does not affect consultation history.
 *
 * Members        :
 *                  id      - Patient registration ID.
 *                  name    - Patient name.
 *                  age     - Patient age.
 *                  disease - Patient disease.
 *                  next    - Points to the previous consultation record.
 ******************************************************************************/

typedef struct c
{
    char *id;
    char *name;
    int age;
    char *disease;
    struct c *next;
} consultation;


/******************************************************************************
 * Global Variables:
 * history_head - Points to the most recent consultation record.
 * consult_cnt  - Stores the total number of consultations.
 ******************************************************************************/

extern consultation *history_head;
extern int consult_cnt;


/******************************************************************************
 * Function Name : record_consultation
 * Description   : Stores patient details in consultation history
 *                 after the patient completes consultation.
 * Arguments     : patient - Pointer to the consulted patient record.
 * Return Value  : None
 ******************************************************************************/
void record_consultation(hospital *patient);


/******************************************************************************
 * Function Name : display_consultation_history
 * Description   : Displays all previously consulted patients.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/
void display_consultation_history(void);


/******************************************************************************
 * Function Name : display_last_consulted_patient
 * Description   : Displays the details of the most recently
 *                 consulted patient.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/
void display_last_consulted_patient(void);

#endif

