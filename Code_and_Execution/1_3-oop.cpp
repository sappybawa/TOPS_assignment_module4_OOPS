#include<iostream>
using namespace std;

 class rectangle{
    public:
    int length;
    int width;

public:
    rectangle(int l,int w){
        length = l;
        width = w;
    } 
    int area(){
        return length * width;
    }
 };

int main(){
    int length,width;
    cout <<"enter the length of area: ";
    cin >> length;
    cout <<"enter the width of area: ";
    cin >> width;

    rectangle rct(length,width);
    cout << "the area of rectangle is "<< rct.area()<< endl;  

    return 0;
}
