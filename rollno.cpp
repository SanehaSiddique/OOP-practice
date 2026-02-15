#include<iostream>
using namespace std;

class Student{
    private:
        //int rollno = 10;  //these are class data members
    public:
        void display(int rollno){   //these are class member functions
            cout<<"The Roll no is:"<<rollno<<endl;
        }

};

int main(){
    // Student s;
    // int roll;
    // cout<<"Enter Roll Number:";
    // cin>>roll;
    // s.display(roll);

    //accessing member functions using dma pointers
    Student *s1 = new Student;
    s1 -> display(10);

    delete s1;
    s1 = nullptr;
    return 0;
}