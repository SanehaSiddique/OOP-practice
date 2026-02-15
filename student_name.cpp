#include<iostream>
#include<cstring>
using namespace std;
//program to enter student name using char array
//by Saneha Siddique
//dated= 5/2/24

class Student{
    private:
        char name[50];
    public:
        Student(){
            strcpy(name, " ");
        }
        Student(char *n){
            strcpy(name, n);
        }
        void setName(char *n){
            strcpy(name, n);
        }
        const char * getName() const {
            return name;
        }
        void displayName() const {
            cout<<"Name is: "<<name<<endl;
        }
};

int main(){
    char temp[50];
    strcpy(temp, "Saneha");
    Student st1(temp);
    st1.displayName();

    const char * nm = st1.getName();   //this statement is calling a member function which is returning the pointer to the member var of class
    //which is dangerous and voilating the basic rule of OOP
    cout<<"In main: "<<nm<<endl;

    //strcpy(nm, "Siddique");    //this is now modifying the private data of class  
    cout<<"In main: "<<nm<<endl;
    st1.displayName();
    //so the rule is never ever return a pointer to the main so that data can not be modified from main
    //for returning char array we use const only for reading data
    return 0;
}