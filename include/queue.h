
#ifndef QUEUE_H
#define QUEUE_H

#include "hospital.h"

/******************************************************************************
 * Global Variables:
 * front - Points to the first node of the waiting queue.
 * rear  - Points to the last node of the waiting queue.
 * q_cnt - Stores the total number of patients in the queue.
 ******************************************************************************/

extern queue *front;
extern queue *rear;
extern int q_cnt;


/******************************************************************************
 * Function Name : enqueue
 * Description   : Adds a registered patient to the end of the
 *                 waiting queue.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/
void enqueue(void);


/******************************************************************************
 * Function Name : dequeue
 * Description   : Removes and returns the next patient from the
 *                 front of the waiting queue for consultation.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/
void dequeue(void);


/******************************************************************************
 * Function Name : display_queue
 * Description   : Displays all patients currently present in
 *                 the waiting queue.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/
void display_queue(void);

/******************************************************************************
 * Function Name : remove_patient_from_queue
 * Description   : Removes a particular patient from the waiting queue
 *                 before deleting their registered patient record.
 * Arguments     : patient - Pointer to the patient record.
 * Return Value  : None
 ******************************************************************************/
void remove_patient_from_queue(hospital *patient);

#endif

