# 🏥 Hospital Management System

A modular, console-based **Hospital Management System developed in C** using linked-list data structures. The application provides patient record management, waiting queue handling, consultation tracking, and basic hospital analytics.

## 📌 Project Overview

The Hospital Management System is designed to simplify basic patient information management and hospital operations through a menu-driven application.

It uses dynamic memory allocation, structures, pointers, and linked lists to manage patient records and waiting queues.

The project is developed as a practical implementation of C programming concepts and data structures in a Linux environment.

## ✨ Features

- Patient registration and record management
- Display registered patient records
- Search patient records
- Delete patient records by ID or name
- Patient waiting queue management
- Patient consultation management
- Consultation history tracking
- Last consulted patient details
- Hospital statistics and analytics
- Menu-driven console interface

## 🧠 Data Structures Used

| Data Structure | Application |
|---|---|
| Doubly Linked List | Patient record management |
| Singly Linked List | Patient waiting queue |

## 🛠️ Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **Operating System:** Linux / Ubuntu
- **Build Tool:** GNU Make
- **Version Control:** Git and GitHub
- **Concepts:** Pointers, Structures, Dynamic Memory Allocation and Linked Lists

## 📂 Project Structure

```text
Hospital-Management-System/
│
├── include/
│   ├── analytics.h
│   ├── consultation.h
│   ├── hospital.h
│   ├── patient.h
│   ├── queue.h
│   └── utils.h
│
├── src/
│   ├── analytics.c
│   ├── consultation.c
│   ├── main.c
│   ├── patient.c
│   ├── queue.c
│   └── utils.c
│
├── assets/
│   ├── screenshots/
│   └── diagrams/
│
├── docs/
│
├── Makefile
├── .gitignore
└── README.md
```

## ⚙️ Installation and Execution

### 1. Clone the repository

```bash
git clone https://github.com/gattu-mallikarjun/Hospital-Management-System.git
cd Hospital-Management-System
```

### 2. Compile the project

```bash
make
```

### 3. Run the application

```bash
./hospital_management
```

### 4. Clean generated files

```bash
make clean
```

## 📸 Application Screenshots

The following screenshots demonstrate the main features and execution of the Hospital Management System.

### 1. Main Menu
![Main Menu](assets/screenshots/01-main-menu.png)

### 2. Patient Registration
![Patient Registration](assets/screenshots/02-patient-registration.png)

### 3. Registered Patients
![Registered Patients](assets/screenshots/03-registered-patients.png)

### 4. Patient Search
![Patient Search](assets/screenshots/04-patient-search.png)

### 5. Waiting Queue
![Waiting Queue](assets/screenshots/05-waiting-queue.png)

### 6. Patient Consultation
![Patient Consultation](assets/screenshots/06-patient-consultation.png)

### 7. Consultation History
![Consultation History](assets/screenshots/07-consultation-history.png)

### 8. Last Consulted Patient
![Last Consulted Patient](assets/screenshots/08-last-consulted-patient.png)

### 9. Hospital Analytics
![Hospital Analytics](assets/screenshots/09-hospital-analytics.png)

### 10. Exit
![Exit Success](assets/screenshots/10-exit-success.png)

## 🏗️ System Design and Documentation

### System Architecture

The following diagram illustrates the high-level architecture of the Hospital Management System, including its main modules and data structures.

![System Architecture](assets/diagrams/system-architecture.png)

### Application Workflow

The application workflow describes the sequence of operations available through the main menu.

[View Application Workflow](docs/application-workflow.md)

### Documentation

Additional project documentation and sample outputs are maintained in the `docs/` directory.
## 🧪 Testing

The application has been manually tested for its major operations, including:

- Patient registration and display
- Patient searching and deletion
- Waiting queue insertion and display
- Patient consultation
- Consultation history
- Hospital analytics
- Program exit

Detailed test cases and expected results can be documented in the `docs/` directory.

## ⚠️ Project Scope and Limitations

- This is a console-based academic project.
- Patient and consultation information is maintained using in-memory data structures.
- Records are not permanently stored in a database or file.
- The project does not include a graphical user interface or network-based functionality.

## 🎯 Learning Outcomes

- Practical implementation of linked lists in C.
- Understanding dynamic memory allocation.
- Working with pointers and structures.
- Modular programming using header and source files.
- Implementing queue operations.
- Building multi-file C projects using Makefiles.
- Compiling and testing applications in a Linux environment.
- Managing source code using Git and GitHub.

## 👨‍💻 Author

**Mallikarjun Gattu**

GitHub: [@gattu-mallikarjun](https://github.com/gattu-mallikarjun)

---

*Developed as a C programming and data structures project.*