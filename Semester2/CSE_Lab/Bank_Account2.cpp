#include<iostream>
using namespace std;

class Bank_account{
    string name;
    string acc_type;
    double account;
    double balance;
public:
    void get_value(){
        cout<<"Input Name :";
        cin>>name;
        cout<<"account number :";
        cin>>account;
        cout<<"Account type:";
        cin>>acc_type;
        cout<<"Total balance before deposit or withdraw: ";
        cin>>balance;
    }
    void deposit(){
        double amount;
        cout<<"How much do you want to deposit? "<<endl;
        cin>>amount;
        balance+=amount;
    }
    void withdraw(){
        double amount;
        cout<<"How much do you want to withdraw?"<<endl;
        cin>>amount;
        balance-=amount;
    }
    void display(){
        cout<<name<<" "<<balance<<endl;
    }
};

int main(){
    Bank_account no1;
    no1.get_value();
    no1.deposit();
    no1.withdraw();
    no1.display();

    return 0;
}