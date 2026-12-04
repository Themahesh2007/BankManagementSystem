#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>

using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolderName;
    double balance;
    vector<string> transactionHistory; // Encapsulated log of activities

public:
    BankAccount(int accNum, string name, double initialDeposit) {
        accountNumber = accNum;
        accountHolderName = name;
        balance = initialDeposit;
        transactionHistory.push_back("Account opened with initial balance: $" + to_string(initialDeposit));
    }

    int getAccountNumber() const { return accountNumber; }
    string getAccountHolderName() const { return accountHolderName; }
    double getBalance() const { return balance; }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            transactionHistory.push_back("Deposited: $" + to_string(amount));
            cout << "\n[SUCCESS] Successfully deposited $" << fixed << setprecision(2) << amount;
            cout << "\nNew Balance: $" << balance << endl;
        } else {
            cout << "\n[ERROR] Deposit amount must be positive!" << endl;
        }
    }

    bool withdraw(double amount) {
        if (amount <= 0) {
            cout << "\n[ERROR] Withdrawal amount must be greater than zero!" << endl;
            return false;
        }
        if (amount > balance) {
            cout << "\n[ERROR] Insufficient funds! Current Balance: $" << balance << endl;
            return false;
        }

        balance -= amount;
        transactionHistory.push_back("Withdrew: $" + to_string(amount));
        cout << "\n[SUCCESS] Successfully withdrew $" << fixed << setprecision(2) << amount;
        cout << "\nRemaining Balance: $" << balance << endl;
        return true;
    }

    void displayAccountInfo() const {
        cout << "\n=========================================" << endl;
        cout << " Account Number : " << accountNumber << endl;
        cout << " Account Holder : " << accountHolderName << endl;
        cout << " Current Balance: $" << fixed << setprecision(2) << balance << endl;
        cout << "=========================================" << endl;
    }

    void displayTransactionHistory() const {
        cout << "\n--- Transaction History for Acc #" << accountNumber << " ---" << endl;
        for (const auto& log : transactionHistory) {
            cout << " - " << log << endl;
        }
        cout << "------------------------------------------" << endl;
    }
};

class BankSystem {
private:
    vector<BankAccount> accounts;
    int nextAccountNumber;

    int findAccountIndex(int accNum) {
        for (size_t i = 0; i < accounts.size(); ++i) {
            if (accounts[i].getAccountNumber() == accNum) {
                return static_cast<int>(i);
            }
        }
        return -1; // Not found
    }

public:
    BankSystem() : nextAccountNumber(1001) {}

    void createAccount() {
        string name;
        double initialDeposit;

        cout << "\n--- Create New Account ---" << endl;
        cout << "Enter Account Holder Name: ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear input buffer
        getline(cin, name);

        cout << "Enter Initial Deposit Amount: $";
        while (!(cin >> initialDeposit) || initialDeposit < 0) {
            cout << "Invalid input. Enter a positive number: $";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        BankAccount newAcc(nextAccountNumber, name, initialDeposit);
        accounts.push_back(newAcc);

        cout << "\n[SUCCESS] Account created successfully!";
        cout << "\nAssigned Account Number: " << nextAccountNumber << endl;
        nextAccountNumber++;
    }

    void performDeposit() {
        int accNum;
        cout << "\nEnter Account Number: ";
        cin >> accNum;

        int index = findAccountIndex(accNum);
        if (index != -1) {
            double amount;
            cout << "Enter Amount to Deposit: $";
            cin >> amount;
            accounts[index].deposit(amount);
        } else {
            cout << "\n[ERROR] Account not found!" << endl;
        }
    }

    void performWithdrawal() {
        int accNum;
        cout << "\nEnter Account Number: ";
        cin >> accNum;

        int index = findAccountIndex(accNum);
        if (index != -1) {
            double amount;
            cout << "Enter Amount to Withdraw: $";
            cin >> amount;
            accounts[index].withdraw(amount);
        } else {
            cout << "\n[ERROR] Account not found!" << endl;
        }
    }

    void checkAccountInfo() {
        int accNum;
        cout << "\nEnter Account Number: ";
        cin >> accNum;

        int index = findAccountIndex(accNum);
        if (index != -1) {
            accounts[index].displayAccountInfo();
            accounts[index].displayTransactionHistory();
        } else {
            cout << "\n[ERROR] Account not found!" << endl;
        }
    }

    void displayAllAccounts() {
        if (accounts.empty()) {
            cout << "\nNo accounts registered in the system." << endl;
            return;
        }

        cout << "\n=================================================" << endl;
        cout << left << setw(15) << "Acc Number" 
             << setw(20) << "Holder Name" 
             << setw(15) << "Balance ($)" << endl;
        cout << "-------------------------------------------------" << endl;

        for (const auto& acc : accounts) {
            cout << left << setw(15) << acc.getAccountNumber()
                 << setw(20) << acc.getAccountHolderName()
                 << "$" << fixed << setprecision(2) << acc.getBalance() << endl;
        }
        cout << "=================================================" << endl;
    }
};

int main() {
    BankSystem bank;
    int choice;

    do {
        cout << "\n=========================================" << endl;
        cout << "       BANK MANAGEMENT SYSTEM           " << endl;
        cout << "=========================================" << endl;
        cout << "1. Open New Account" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Check Account Details & History" << endl;
        cout << "5. Display All Accounts" << endl;
        cout << "6. Exit" << endl;
        cout << "-----------------------------------------" << endl;
        cout << "Enter your choice (1-6): ";

        if (!(cin >> choice)) {
            cout << "Invalid input! Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                bank.createAccount();
                break;
            case 2:
                bank.performDeposit();
                break;
            case 3:
                bank.performWithdrawal();
                break;
            case 4:
                bank.checkAccountInfo();
                break;
            case 5:
                bank.displayAllAccounts();
                break;
            case 6:
                cout << "\nThank you for using our Bank Management System. Goodbye!" << endl;
                break;
            default:
                cout << "\nInvalid choice! Please select between 1 and 6." << endl;
        }

    } while (choice != 6);

    return 0;
}