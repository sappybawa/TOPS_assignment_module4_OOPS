#include<iostream>
#include<string>
using namespace std;

int main(){
    string name; 
    int age;

    cout << "please enter your name: ";
    cin >> name;
    cout << "please enter your age: ";
    cin >> age;

    cout << "your name is " << name << endl; 
    cout << "your age is " << age << endl;

    return 0;
}