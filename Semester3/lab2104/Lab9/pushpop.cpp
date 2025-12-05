#include <iostream>
using namespace std;

int stack[5];
int top=-1;
void push(int value){
    if(top<4) {
        top++;
        stack[top]=value;
    }else{
        cout<<"Stack overflow\n";
    }
}
void pop(){
    if(top>=0) {
        top--;
    }else{
        cout<<"Stack underflow\n";
    }
}
void display(){
    if(top>=0){
        for(int i=top;i>=0;i--) {
            cout<<stack[i]<< " ";
        }
        cout<<endl;
    }else{
        cout<<"Stack is empty\n";
    }
}

int main(){
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    cout<<"Stack before pop: ";
    display();
    while(top>=0){
        cout<<"POP: "<<stack[top]<<"\n";
        pop();
        if(top>=0){
            cout<<"Elements remain: ";
        }
        display();
    }
    return 0;
}