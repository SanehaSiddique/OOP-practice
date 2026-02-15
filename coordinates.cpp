#include<iostream>
#include"coordinates.h"
using namespace std;
//program to make class for coordinates
//by Saneha Siddique
//dated= 2/2/24
//functions file

void Point :: setX(int var){
    x = var;
}
void Point :: setY(int var){
    y = var;
}
int Point :: getX() const{
    return x;
}
int Point :: getY() const{
    return y;
}
void Point :: display() const{
    cout<<"Coordinate is: ";
    cout<<"("<<getX()<<", "<<getY()<<")"<<endl;
}
