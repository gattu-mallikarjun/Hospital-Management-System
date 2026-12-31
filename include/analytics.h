
/******************************************************************************
 * Project Name : Hospital Management System
 * File Name    : analytics.h
 * Description  : Contains function declarations for hospital
 *                statistics and patient analytics.
 *
 * Compiler     : GCC
 ******************************************************************************/

#ifndef ANALYTICS_H
#define ANALYTICS_H

/******************************************************************************
 * Function Name : available_patient_count
 * Description   : Returns the number of registered patients
 *                 who are not currently in the waiting queue.
 * Arguments     : None
 * Return Value  : Integer - Number of available patients.
 ******************************************************************************/

int available_patient_count(void);

/******************************************************************************
 * Function Name : display_analytics
 * Description   : Displays overall hospital statistics.
 * Arguments     : None
 * Return Value  : None
 ******************************************************************************/

void display_analytics(void);

#endif

