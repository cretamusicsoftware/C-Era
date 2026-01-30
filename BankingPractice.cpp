#include <iostream>

// BankAccount class models a real-world bank account
class BankAccount
{
private:
    double balance;  // Encapsulated account balance

public:
    // Constructor initializes the account with a starting balance
    BankAccount(double initialBalance)
    {
        balance = initialBalance;
    }

    // Returns the current balance
    double getBalance() const
    {
        return balance;
    }

    // Deposits money into the account
    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            std::cout << "Deposit successful.\n";
        }
        else
        {
            std::cout << "Invalid deposit amount.\n";
        }
    }

    // Withdraws money from the account
    void withdraw(double amount)
    {
        if (amount <= 0)
        {
            std::cout << "Invalid withdrawal amount.\n";
        }
        else if (amount > balance)
        {
            std::cout << "Insufficient funds.\n";
        }
        else
        {
            balance -= amount;
            std::cout << "Withdrawal successful.\n";
        }
    }
};

// Displays the menu options
void showMenu()
{
    std::cout << "\n--- Bank Menu ---\n";
    std::cout << "1. Check Balance\n";
    std::cout << "2. Deposit\n";
    std::cout << "3. Withdraw\n";
    std::cout << "4. Exit\n";
    std::cout << "Choose an option: ";
}

int main()
{
    BankAccount account(0.0);  // Create account with initial balance
    int choice = 0;
    double amount = 0.0;

    do
    {
        showMenu();
        std::cin >> choice;

        switch (choice)
        {
            case 1:
                std::cout << "Current balance: $"
                          << account.getBalance() << std::endl;
                break;

            case 2:
                std::cout << "Enter deposit amount: ";
                std::cin >> amount;
                account.deposit(amount);
                break;

            case 3:
                std::cout << "Enter withdrawal amount: ";
                std::cin >> amount;
                account.withdraw(amount);
                break;

            case 4:
                std::cout << "Thank you for banking with us.\n";
                break;

            default:
                std::cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 4);

    return 0;
}
