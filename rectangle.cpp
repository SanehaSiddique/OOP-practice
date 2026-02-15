#include<iostream>
using namespace std;
//program to create a class of a rectangle
//by Saneha Siddique
//dated= 7/2/24

class Rectangle{
    private:
        int length;
        int width;
    public:
        Rectangle() : length(0), width(0){}
        void setLength(int l);
        void setWidth(int w);
        int getLength() const;
        int getWidth() const;
        int area();
        int perimeter();
        bool isSquare();
};
void Rectangle :: setLength(int l){
    while(l < 0){
        cout<<"Length cannot be negative"<<endl;
        cout<<"Enter again: ";
        cin>>l;
    }
    length = l;
}
void Rectangle :: setWidth(int w){
    while(w < 0){
        cout<<"Width cannot be negative"<<endl;
        cout<<"Enter again: ";
        cin>>w;
    }
    width = w;
}
int Rectangle :: getLength() const{
    return length;
}
int Rectangle :: getWidth() const{
    return width;
}
int Rectangle :: area(){
    return (length * width);
}
int Rectangle :: perimeter(){
    return (2*(length + width));
}
bool Rectangle :: isSquare(){
    if(length == width){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    Rectangle r1;
    int l,w;
    cout<<"Enter length: ";
    cin>>l;
    r1.setLength(l);
    cout<<"Enter width: ";
    cin>>w;
    r1.setWidth(w);
    cout<<"Area: "<<r1.area()<<endl;
    cout<<"Perimeter: "<<r1.perimeter()<<endl;
    if(r1.isSquare()){
        cout<<"Rectangle is a square"<<endl;
    }
    else{
        cout<<"Rectangle is not a square"<<endl;
    }
    return 0;
}