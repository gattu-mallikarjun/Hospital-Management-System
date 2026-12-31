# 🏥 Hospital Management System

A modular, console-based **Hospital Management System developed in C** using linked-list data structures. This project provides basic patient record management, waiting queue handling, consultation tracking and hospital analytics.

## 📌 Project Overview

The Hospital Management System is designed to simplify the management of patient information and hospital operations through a menu-driven application.

It uses dynamic memory allocation and linked lists to manage patient records and waiting queues efficiently.

## ✨ Features

- Patient registration and record management
- Display and search patient records
- Delete patient records by ID or name
- Patient waiting queue management
- Patient consultation management
- Consultation history tracking
- Last consulted patient details
- Hospital statistics and analytics

## 🧠 Data Structures Used

| Data Structure | Application |
|---|---|
| Doubly Linked List | Patient record management |
| Singly Linked List | Patient waiting queue |

## 🛠️ Technologies Used

- **Language:** C
- **Compiler:** GCC
- **Operating System:** Linux / Ubuntu
- **Build Tool:** Makefile
- **Version Control:** Git and GitHub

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
│   └── sample_outputs/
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

## 📸 Screenshots

Screenshots demonstrating the application will be added here.

## 📊 Project Documentation

Architecture diagrams, workflow diagrams and sample program outputs will be maintained in the `assets/` and `docs/` directories.

## 🎯 Learning Outcomes

- Practical implementation of linked lists in C.
- Understanding dynamic memory allocation.
- Modular programming using header and source files.
- Working with pointers and structures.
- Building and managing multi-file C projects using Makefiles.
- Compiling and testing applications in a Linux environment.

## 👨‍💻 Author

**Mallikarjun Gattu**

GitHub: [@gattu-mallikarjun](https://github.com/gattu-mallikarjun)

---

*Developed as a C programming and data structures project.*
