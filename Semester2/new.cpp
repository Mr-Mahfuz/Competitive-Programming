#include<iostream>
using namespace std;
class student{
    string name;
    int ID;
    public:
    void get_val(){
        cin>>name>>ID;
    }

    void display(){
        cout<<name<<" "<<ID<<endl;
    }

};

int main(){
    student stu1[3];
    for(int i=0; i<3; i++){
        stu1[i].get_val();
        stu1[i].display();
    }
    return 0;
}