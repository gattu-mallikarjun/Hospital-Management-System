
#ifndef PATIENT_H
#define PATIENT_H

#include "hospital.h"

/******************************************************************************
 * Global Variables:
 * head    - Points to the first patient node.
 * reg_cnt - Stores the total number of registered patients.
 ******************************************************************************/

extern hospital *head;
extern int reg_cnt;


/******************************************************************************
 * Function Name : reg_patient
 * Description   : Registers a new patient and adds the patient
 *                 record to the doubly linked list.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/
void reg_patient(void);


/******************************************************************************
 * Function Name : disp_patient
 * Description   : Displays all registered patient records.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/
void disp_patient(void);


/******************************************************************************
 * Function Name : search_patient
 * Description   : Searches for a patient using the registration ID.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/
void search_patient(void);


/******************************************************************************
 * Function Name : delete_patient_menu
 * Description   : Displays deletion options and allows the user
 *                 to delete a patient by name or ID.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/
void delete_patient_menu(void);


/******************************************************************************
 * Function Name : delete_by_name
 * Description   : Deletes a patient record using the patient name.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/
void delete_by_name(void);


/******************************************************************************
 * Function Name : delete_by_id
 * Description   : Deletes a patient record using the registration ID.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/
void delete_by_id(void);

#endif

