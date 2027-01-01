\# Hospital Management System – Test Cases



\## 1. Introduction



This document describes the manual test cases performed on the Hospital Management System developed in C. The tests cover patient management, waiting queue operations, consultation management, and hospital analytics.



\## 2. Test Environment



| Item | Details |

|---|---|

| Programming Language | C |

| Compiler | GCC |

| Operating System | Linux / Ubuntu |

| Build Tool | GNU Make |

| Application Type | Console-based |



\## 3. Test Cases



| Test ID | Module | Test Scenario | Expected Result |

|---|---|---|---|

| TC01 | Patient Registration | Register a new patient with valid details | Patient details should be registered successfully |

| TC02 | Patient Display | Display all registered patients | Registered patient records should be displayed |

| TC03 | Patient Search | Search using a valid patient ID | Matching patient details should be displayed |

| TC04 | Patient Deletion | Delete a patient using ID or name | Selected patient record should be deleted |

| TC05 | Waiting Queue | Add a registered patient to the waiting queue | Patient should be added to the queue |

| TC06 | Queue Display | Display the waiting queue | Patients in the queue should be displayed in FIFO order |

| TC07 | Consultation | Call the next patient for consultation | The next patient should be processed for consultation |

| TC08 | Consultation History | Display consultation history | Previously completed consultation records should be displayed |

| TC09 | Last Consultation | Display the last consulted patient | Details of the most recently consulted patient should be displayed |

| TC10 | Hospital Analytics | Display hospital statistics | Available patient and consultation statistics should be displayed |

| TC11 | Program Exit | Select the exit option | Application should terminate successfully |



\## 4. Testing Approach



Manual testing was performed by executing the application in a Linux terminal and selecting the available menu operations.



The following major areas were checked:



\- Patient registration and record display.

\- Patient searching and deletion.

\- Waiting queue insertion and display.

\- Consultation processing.

\- Consultation history and last consulted patient.

\- Hospital analytics.

\- Program termination.



\## 5. Test Summary



The application's major operations were manually exercised during development. The test scenarios above describe the expected behaviour of each module.



\## 6. Limitations



\- Testing was performed manually through the console interface.

\- Automated unit testing was not implemented.

\- Patient and consultation records are maintained in memory.

\- Data is not retained after program termination.



\---



\*\*Project:\*\* Hospital Management System  

\*\*Language:\*\* C  

\*\*Testing Type:\*\* Manual Testing

