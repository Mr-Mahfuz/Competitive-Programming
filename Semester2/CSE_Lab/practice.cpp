#include<iostream>
using namespace std;
class Bank_account{
    string Depositor_name;
    int account_number;
    double Balance;
    double Withdraw;


public:
    void get_value(string name,int number,double balance,double withdraw){
        Depositor_name=name;
        account_number=number;
        Balance=balance; 
        Withdraw=withdraw;
        }

void display(){
    cout<<Depositor_name<<" "<<account_number<<" "<<Balance<<" "<<Withdraw<<endl;
}
};

int main(){
    Bank_account customer1,customer2;
    customer1.get_value("Abdul_Mumit",20,900.5,100);
    customer1.display();
    customer2.get_value("Isteyak",89,102.1,100);
    customer2.display();

    return 0;
}