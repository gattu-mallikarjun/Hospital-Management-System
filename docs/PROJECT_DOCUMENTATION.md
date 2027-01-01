\# Hospital Management System – Project Documentation



\## 1. Project Introduction



The Hospital Management System is a modular, console-based application developed using the C programming language.



It is designed to manage basic hospital operations, including patient registration, patient records, waiting queue management, consultations, and hospital analytics.



The project demonstrates the practical use of pointers, structures, dynamic memory allocation, linked lists, and modular programming.



\## 2. Project Objectives



\- Maintain patient records.

\- Register and manage patient information.

\- Search and delete patient records.

\- Organize patients through a waiting queue.

\- Manage patient consultations.

\- Maintain consultation history.

\- Display basic hospital statistics.



\## 3. System Modules



| Module | Source File | Responsibility |

|---|---|---|

| Main Module | main.c | Application entry point and menu handling |

| Patient Module | patient.c | Patient registration, display, search and deletion |

| Queue Module | queue.c | Waiting queue operations |

| Consultation Module | consultation.c | Patient consultation management |

| Analytics Module | analytics.c | Hospital statistics and analytics |

| Utility Module | utils.c | Common utility functions |



\## 4. Data Structures



\### 4.1 Doubly Linked List



A doubly linked list is used for patient record management.



Each node maintains patient information and links to the previous and next nodes.



\*\*Advantages:\*\*

\- Dynamic memory allocation.

\- Efficient insertion and deletion when a node is available.

\- Traversal in both directions.



\### 4.2 Singly Linked List



A singly linked list is used for waiting queue management.



Each node contains patient-related information and a pointer to the next node.



The queue follows the First In, First Out (FIFO) principle.



\*\*Advantages:\*\*

\- Dynamic queue management.

\- Maintains patient arrival order.

\- Supports insertion and removal operations.



\## 5. Technologies and Tools



\- C Programming Language

\- GCC Compiler

\- Linux / Ubuntu

\- GNU Make

\- Git

\- GitHub



\## 6. Build and Execution



Compile the project:



```bash

make

```



Run the application:



```bash

./hospital\_management

```



Remove generated object files and executable:



```bash

make clean

```



\## 7. Memory Management



The application uses dynamic memory allocation to create linked-list nodes during execution.



Patient and queue records are maintained in memory. The application does not provide permanent database or file-based storage.



\## 8. Project Limitations



\- Console-based user interface.

\- No database integration.

\- Patient and consultation information is not persistent between executions.

\- No network-based functionality.

\- Testing is primarily manual.



\## 9. Conclusion



This project demonstrates how fundamental C programming concepts and linked-list data structures can be applied to a practical hospital management scenario.



It also provides experience in modular programming, compilation, debugging, Linux development, and version control.



\---



\*\*Project:\*\* Hospital Management System  

\*\*Developed by:\*\* Mallikarjun Gattu  

\*\*Programming Language:\*\* C

