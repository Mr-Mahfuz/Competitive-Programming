#include<iostream>
using namespace std;
    class Student{
    string Name;
    int ID;
  static int count;
public:
    void get_value(string name,int id)
    {
        Name=name;
        ID=id;
        count=count+1;
    }
    void display()
    {
        cout<<count<<endl;
        cout<<Name<<" "<<ID<<endl;
    }
    };
     int Student :: count;
    int main()
    {
        Student stu1,stu2;
        stu1.get_value("Mahfuz",07);
        stu1.display();

        stu2.get_value("Istiyak",89);
 stu2.display();
    return 0 ;

}
