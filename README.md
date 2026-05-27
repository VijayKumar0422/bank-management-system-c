# Bank Management System in C

A simple Bank Management System developed using C Language, Structure, and File Handling.

This project performs basic banking operations through a menu-driven interface.



---

# Features

- Create Account
- Deposit Money
- Withdraw Money
- Display Account Details
- File Handling
- Structure Used
- Menu Driven Program
- Beginner Friendly Project

---

# Technologies Used

| Technology | Purpose |
|---|---|
| C Language | Main Programming Language |
| Structure | Store Account Data |
| File Handling | Save Account Records |

---

# Concepts Used

- Structure
- Functions
- File Handling
- Loop
- Switch Case
- Conditional Statements
- CRUD Operations

---

# Account Structure

```c
struct account
{
    int accno;
    char name[50];
    float balance;
};
```

---

# Functions Used

| Function | Purpose |
|---|---|
| createAccount() | Create new account |
| depositMoney() | Deposit money |
| withdrawMoney() | Withdraw money |
| displayAccount() | Display all accounts |

---

# How To Run

## Step 1 → Compile Program

```bash
gcc bank_management_system.c -o bank
```

---

## Step 2 → Run Program

```bash
./bank
```

For Windows:

```bash
bank.exe
```

---

# Program Menu

```text
--- Bank Management System ---

1. Create Account
2. Deposit Money
3. Withdraw Money
4. Display Account
5. Exit
```

---

# Example Output

## Create Account

```text
Enter Account Number: 1001
Enter Name: Vijay
Enter Initial Balance: 5000

Account Created Successfully
```

---

## Deposit Money

```text
Enter Account Number: 1001
Enter Amount To Deposit: 2000

Money Deposited Successfully
```

---

## Withdraw Money

```text
Enter Account Number: 1001
Enter Amount To Withdraw: 1000

Money Withdrawn Successfully
```

---

# File Handling

This project stores account records inside:

```text
bank.txt
```

Functions used:

```c
fopen()
fclose()
fwrite()
fread()
remove()
rename()
```

---

# Banking Operations

| Operation | Description |
|---|---|
| Create | Create Account |
| Deposit | Add Money |
| Withdraw | Withdraw Money |
| Display | Show Account Details |

---

# Learning Outcome

After completing this project, you will learn:

- How Structure works in C
- How File Handling works
- How Menu Driven Programs work
- How Banking Operations are implemented
- Basic Project Development in C

---

# Future Improvements

- Search Account
- Delete Account
- Update Account Details
- Password Protection
- Interest Calculation
- GUI Version

---

# Author

**VIJAY**

---

# GitHub

If you like this project, give it a star on GitHub.