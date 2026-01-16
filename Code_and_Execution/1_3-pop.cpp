#include<iostream>
using namespace std;

int area_of_rectangle(int length,int width); 

int main(){

    int length,width;
    cout << "enter the length of area: ";
    cin >> length;
    cout << "enter the width of area: ";
    cin >> width;
      
    int area = area_of_rectangle(length,width);
    cout << "the area of rectangle is " << area; 
    
    return 0;
}

int area_of_rectangle(int length,int width){
   return length * width;
}