# Hospital Management System - Application Workflow

The following flowchart illustrates the main menu operations and application flow.

```mermaid
flowchart TD
    A([Start]) --> B[Initialize Data Structures]
    B --> C[Display Main Menu]
    C --> D{Select Option}

    D -->|1| E[Register Patient]
    D -->|2| F[Display All Patients]
    D -->|3| G[Search Patient]
    D -->|4| H[Delete Patient]
    D -->|5| I[Add Patient to Waiting Queue]
    D -->|6| J[Call Next Patient for Consultation]
    D -->|7| K[Display Waiting Queue]
    D -->|8| L[Display Consultation History]
    D -->|9| M[Display Last Consulted Patient]
    D -->|10| N[Display Hospital Analytics]
    D -->|0| O([Exit Program])

    E --> P[Display Result]
    F --> P
    G --> P
    H --> P
    I --> P
    J --> P
    K --> P
    L --> P
    M --> P
    N --> P

    P --> C