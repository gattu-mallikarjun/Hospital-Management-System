\# Hospital Management System – Design Decisions



\## 1. Introduction



This document explains the main design choices made during the development of the Hospital Management System.



The application uses modular C programming and linked-list data structures to manage patient information and consultation operations.



\## 2. Choice of Programming Language



\*\*Decision:\*\* C programming language.



\*\*Reason:\*\*

\- Provides direct control over memory management.

\- Supports pointers and structures.

\- Suitable for implementing linked lists and queues.

\- Helps demonstrate fundamental programming concepts.



\## 3. Choice of Data Structures



\### 3.1 Doubly Linked List for Patient Records



\*\*Decision:\*\* Use a doubly linked list to maintain patient records.



\*\*Reason:\*\*

\- Supports dynamic record management.

\- Each node maintains links to both previous and next nodes.

\- Allows traversal in both directions.



\### 3.2 Singly Linked List for Waiting Queue



\*\*Decision:\*\* Use a singly linked list for the patient waiting queue.



\*\*Reason:\*\*

\- Supports dynamic queue operations.

\- Maintains the order in which patients enter the queue.

\- Follows the FIFO (First In, First Out) principle.



\## 4. Modular Program Structure



\*\*Decision:\*\* Divide the application into separate source and header files.



\*\*Reason:\*\*

\- Separates different responsibilities.

\- Improves code organization.

\- Makes individual modules easier to understand.

\- Supports maintenance and future development.



\## 5. Build System



\*\*Decision:\*\* Use GNU Make with a Makefile.



\*\*Reason:\*\*

\- Simplifies compilation of multiple source files.

\- Avoids repeatedly entering long GCC commands.

\- Provides a convenient clean target for generated files.



\## 6. Runtime Data Storage



\*\*Decision:\*\* Use in-memory data structures.



\*\*Reason:\*\*

\- Demonstrates dynamic memory allocation.

\- Keeps the project focused on C programming and data structures.

\- Avoids additional database dependencies.



\*\*Trade-off:\*\* Patient and consultation information is not permanently stored and is lost when the application terminates.



\## 7. User Interface



\*\*Decision:\*\* Use a menu-driven console interface.



\*\*Reason:\*\*

\- Provides simple interaction.

\- Allows users to select different hospital operations.

\- Keeps the implementation focused on core C concepts.



\## 8. Development Environment



\*\*Decision:\*\* Develop and execute the application in Linux using GCC and GNU Make.



\*\*Reason:\*\*

\- Provides a standard C development environment.

\- Supports multi-file compilation.

\- Helps practise Linux command-line development.



\## 9. Future Improvements



Possible improvements include:



\- Database integration for permanent patient records.

\- Graphical user interface.

\- User authentication and access control.

\- Automated testing.

\- Improved reporting and analytics.



\## 10. Conclusion



The selected design provides a simple modular structure for implementing basic hospital operations using C and linked-list data structures.



The decisions prioritize learning, clarity, and practical implementation of core programming concepts.



\---



\*\*Project:\*\* Hospital Management System  

\*\*Developed by:\*\* Mallikarjun Gattu

