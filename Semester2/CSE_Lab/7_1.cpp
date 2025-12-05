#include<iostream>
using namespace std;

class student{
        string Name;
        int ID;
        static int count;
        public:
        void get_val(string name,int id){
            cin>>Name>>ID;
        }
        void display(){
            cout<<Name<<" "<<ID<<endl;
        }
    };

    int main()
    {
   
        return 0;
    }
