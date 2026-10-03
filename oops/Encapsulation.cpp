#include<bits/stdc++.h>
using namespace std;
class BankAccount{
    private:
        string accountNumber;
        double balance;
    public:
    BankAccount(string accNum, double bal){
        accountNumber = accNum;
        balance = bal;
    }
    // getter function to access the private data member accountbalance
    double getaccountbalance()const{
        return balance;
    }
    //depositing money into the account
    void deposit(double amount){
        if(amount>0){
            balance+=amount;
            cout<<"Deposited: "<<amount<<endl;
        }
        else{
            cout<<"Invalid deposit amount"<<endl;
        }
    }

    //withdrawing money from the account
    void withdraw(double amount){
        if(amount>0 && amount<=balance){
            balance-=amount;
            cout<<"Withdrawn: "<<amount<<endl;
        }
        else{
            cout<<"Invalid withdraw amount"<<endl;
        }
    }

};
int main(){
    BankAccount account("123456789", 1000.0);
    cout<<"Initial Balance: "<<account.getaccountbalance()<<endl;
    account.deposit(500.0);
    cout<<"Balance after deposit: "<<account.getaccountbalance()<<endl;
    account.withdraw(200.0);
    cout<<"Balance after withdrawal: "<<account.getaccountbalance()<<endl;
    return 0;
}