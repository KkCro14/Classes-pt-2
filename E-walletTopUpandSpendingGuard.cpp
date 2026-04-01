#include <iostream>
using namespace std;

class EWallet
{
private:
    double balance;
    double spendingLimit;

public:

    void setBalance(double amount)
    {
        if(amount < 0)
        {
            cout << "Balance cannot be negative." << endl;
            return;
        }
        else
        {
            balance = amount;
            cout << "Balance set to: $" << balance << endl;
        }
    }
    
    void Spend(double spend_amount)
    {
        if(spend_amount < 0)
        {
            cout << "Amount cannot be negative." << endl;
            return;
        }
        else if(spend_amount > balance)
        {
            cout << "Insufficient balance." << endl;
            return;
        }
        else
        {
            balance -= spend_amount;
            cout << "Spent: $" << spend_amount << ". Remaining balance: $" << balance << endl;
        }
    }

    void displayBalance()
    {
        cout << "Final balance: $" << balance << endl;
    }
};

int main()
{
    EWallet myWallet;

    double depositAmount;
    double spendAmount;

    cout << endl;
    cout << "How much would you like to deposit into your e-wallet?: $";
    cin >> depositAmount;
    myWallet.setBalance(depositAmount);
    cout << endl;

    cout << "How much would you like to spend?: $";
    cin >> spendAmount;
    myWallet.Spend(spendAmount);
    cout << endl;

    myWallet.displayBalance();
    cout << endl;



}