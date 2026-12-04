# Bank Management System in C++
A C++ based **Bank Management System** that allows users to create bank accounts, deposit money, withdraw funds, view account details, and track transaction history. This project demonstrates Object-Oriented Programming (OOP), data management using vectors, and basic banking operations.

## Overview
The Bank Management System is a console-based application designed to simulate basic banking operations.
Users can create new bank accounts with automatically generated account numbers. Each account maintains its account holder's name, account balance, and transaction history.
The system also performs balance validation during deposits and withdrawals to prevent invalid transactions and insufficient-fund withdrawals.

## Features
- **Create New Account:** Opens a new bank account with an automatically assigned account number.
- **Automatic Account Number Generation:** Generates unique sequential account numbers starting from `1001`.
- **Deposit Money:** Allows users to deposit money into an existing account.
- **Withdraw Money:** Allows users to withdraw money while checking available balance.
- **Account Information:** Displays account number, account holder name, and current balance.
- **Transaction History:** Maintains a record of account creation, deposits, and withdrawals.
- **Display All Accounts:** Displays all registered accounts with their respective balances.
- **Input Validation:** Handles invalid menu choices and prevents negative or zero-value banking transactions.

## Technologies Used

- **Programming Language:**
- C++
- 
- **Header Files:**
  - `iostream` – Input and output operations.
  - `vector` – Stores bank accounts and transaction history.
  - `string` – Handles account holder names and transaction records.
  - `iomanip` – Formats account information and monetary values.
  - `limits` – Handles input buffer clearing and invalid input.

## Object-Oriented Programming Concepts
This project demonstrates the following OOP concepts:

### 1. Encapsulation
The account details, balance, and transaction history are declared private within the `BankAccount` class. Public member functions provide controlled access to account information and banking operations.

### 2. Classes and Objects
The project uses two main classes:

- **BankAccount:** Manages individual account details, deposits, withdrawals, and transaction history.
- **BankSystem:** Manages multiple bank accounts and coordinates banking operations.

### 3. Constructors
Constructors initialize bank account details and the initial account number for the banking system.

### 4. Data Abstraction
Internal banking operations are implemented within their respective classes and accessed through public member functions.

## System Workflow
1. The program starts and displays the Bank Management System menu.
2. The user selects an operation from the menu.
3. For account creation, the user enters their name and initial deposit.
4. The system automatically generates a unique account number.
5. Users can deposit or withdraw money using their account number.
6. The system verifies whether the account exists before processing transactions.
7. Withdrawal operations check the available balance.
8. Transaction details are stored in the account's transaction history.
9. Users can view individual account details or display all registered accounts.
10. The program continues until the user selects the Exit option.

## How to Run

### 1. Clone the Repository
```bash
git clone <repository-url>
```

### 2. Navigate to the Project Directory
```bash
cd <project-folder>
```

### 3. Compile the Program
```bash
g++ main.cpp -o bank
```

### 4. Execute the Program

**Windows:**
```bash
bank.exe
```

**Linux:**
```bash
./bank
```

## Program Menu
The application provides the following menu:
```text
=========================================
       BANK MANAGEMENT SYSTEM
=========================================
1. Open New Account
2. Deposit Money
3. Withdraw Money
4. Check Account Details & History
5. Display All Accounts
6. Exit
-----------------------------------------
Enter your choice (1-6):
```

## Account Information
Each bank account maintains the following details:

| Attribute | Description |
|---|---|
| Account Number | Automatically generated unique account number |
| Account Holder Name | Name of the account holder |
| Balance | Current available account balance |
| Transaction History | Record of account creation, deposits, and withdrawals |

## Transaction Handling
The system supports three main transaction operations:

**1. Deposit**
- Accepts positive deposit amounts.
- Updates the account balance.
- Records the transaction in the history.

**2. Withdrawal**
- Accepts only positive withdrawal amounts.
- Checks whether sufficient funds are available.
- Updates the balance after successful withdrawal.
- Records successful withdrawals in the history.

**3. Transaction History**
- Displays the initial account balance.
- Displays all successful deposits.
- Displays all successful withdrawals.

## Limitations
- Account information is stored temporarily in memory using vectors.
- Account records are lost when the program terminates.
- The system does not support permanent database or file storage.
- There is no user authentication or password protection.
- The system does not support fund transfers between accounts.
- The application is designed for basic banking simulation and is not suitable for real financial transactions.

## Future Enhancements
- Implement permanent data storage using file handling or databases.
- Add customer authentication using account passwords or PINs.
- Implement money transfers between accounts.
- Add account deletion functionality.
- Generate account statements.
- Introduce different account types, such as Savings and Current Accounts.
- Add interest calculation and loan management functionality.

## Learning Outcomes

Through this project, we understand:
- Implementation of Object-Oriented Programming in C++.
- Encapsulation and data abstraction.
- Class and object implementation.
- Constructors and member functions.
- Dynamic data management using vectors.
- Transaction history management.
- Conditional statements and loops.
- Input validation and error handling.
- Implementation of basic banking operations.

## Author
**Mahesh Yeotikar**
- GitHub: [Themahesh2007](https://github.com/Themahesh2007)
