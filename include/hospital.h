

#ifndef HOSPITAL_H
#define HOSPITAL_H

/******************************************************************************
 * Structure Name : hospital
 * Description    : Stores patient information using a doubly linked list.
 * Members        :
 *                  prev    - Points to the previous patient node.
 *                  id      - Stores patient registration ID.
 *                  name    - Stores patient name.
 *                  age     - Stores patient age.
 *                  disease - Stores patient disease.
 *                  next    - Points to the next patient node.
 ******************************************************************************/

typedef struct t
{
    struct t *prev;
    char *id;
    char *name;
    int age;
    char *disease;
    struct t *next;
} hospital;


/******************************************************************************
 * Structure Name : queue
 * Description    : Stores patient references in a waiting queue.
 * Members        :
 *                  nextq - Points to the next queue node.
 *                  data  - Points to the corresponding patient record.
 ******************************************************************************/

typedef struct h
{
    struct h *nextq;
    hospital *data;
} queue;

#endif

