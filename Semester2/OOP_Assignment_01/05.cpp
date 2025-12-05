#include<iostream>
using namespace std;

class BankAccount{
private:
    int Account_number;
    double Balance;

public:
    BankAccount(int accnum,double bal){
        Account_number=accnum;
        Balance=bal;
    }
    void deposit(double amount){
        Balance+=amount;
        cout<<"Deposited "<<amount<<" in "<<Account_number<<endl;
    }
    void withdraw(double amount){
        Balance-=amount;
        cout<<"Withdrawn "<<amount<<" from "<<Account_number<<endl;
    }
    void newbalance(){
        cout<<"Account "<<Account_number<<" has "<<Balance<<" Taka"<<endl;
    }
};
int main()
{
    BankAccount ac1(232311307,10500);
    ac1.newbalance();
    ac1.deposit(500);
    ac1.newbalance();
    ac1.withdraw(200);
    ac1.newbalance();

    return 0;
}
