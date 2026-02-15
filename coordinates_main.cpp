#include<iostream>
#include"coordinates.h"
using namespace std;

int main(){
    //Point p1;
    // int tempX, tempY;
    // cout<<"Enter X-ordinate: ";
    // cin>>tempX;
    // p1.setX(tempX);

    // cout<<"Enter Y-ordinate: ";
    // cin>>tempY;
    // p1.setY(tempY);

    // p1.display();

    //making array of objects
    int n;
    cout<<"How many points you want to store: ";
    cin>>n;
    Point p[n];
    for(int i=0; i<n; i++){
        int a,b;
        cout<<"Enter X-ordinate of point "<<i+1<<": ";
        cin>>a;
        cout<<"Enter Y-ordinate of point "<<i+1<<": ";
        cin>>b;
        p[i].setX(a);
        p[i].setY(b);
    }

    for(int i=0; i<n; i++){
        p[i].display();
    }
    return 0;
}
