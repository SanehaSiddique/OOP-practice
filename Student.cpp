#include<iostream>
#include<cstring>
#include<string>
using namespace std;
//program to create class of student details
//by Saneha Siddique
//dated= 8/2/24

class Student {
    private:
        char rollNo[11];
        int sem;
        char name[100];
        float cgpa;
    public:
        Student() : rollNo(""), sem(0), name(""), cgpa(0){
        }
        void setRollNo(const char *);
        void setSem(int);
        void setName(const char *);
        void setCGPA(float);
        const char * getRollNo();
        int getSem();
        const char * getName();
        float getCGPA();
        bool isStudentDropOut();
        bool isStudentOnProbation();
};

void Student :: setRollNo(const char *rn){
    strcpy(rollNo, rn);
}
void Student :: setSem(int s){
    sem = s;
}
void Student :: setName(const char *n){
    strcpy(name, n);
}
void Student :: setCGPA(float g){
    cgpa = g;
}
const char * Student :: getRollNo(){
    return rollNo;
}
int Student :: getSem(){
    return sem;
}
const char * Student :: getName(){
    return name;
}
float Student :: getCGPA(){
    return cgpa;
}
bool Student :: isStudentDropOut(){
    if(cgpa < 1.5 && sem == 1){
        return true;
    }
    else if(cgpa < 1.7 && sem != 1){
        return true;
    }
    else{
        return false;
    }
}
bool Student :: isStudentOnProbation(){
    if(cgpa >= 1.5 && cgpa < 2 && sem == 1){
        return true;
    }
    else if(cgpa >= 1.7 && cgpa < 2 && sem != 1){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    Student s1;
    char rn[11];
    cout<<"Enter Roll No: ";
    cin.getline(rn, 11);
    s1.setRollNo(rn);
    
    int s;
    cout<<"Enter Semester: ";
    cin>>s;
    s1.setSem(s);

    char n[100];
    cout<<"Enter Name: ";
    cin.ignore();
    cin.getline(n, 100);
    s1.setName(n);

    float g;
    cout<<"Enter CGPA: ";
    cin>>g;
    s1.setCGPA(g);

    cout<<"--------Your Details--------"<<endl;
    cout<<"Roll no: "<<s1.getRollNo()<<endl;
    cout<<"Semester: "<<s1.getSem()<<endl;
    cout<<"Name; "<<s1.getName()<<endl;
    cout<<"CGPA: "<<s1.getCGPA()<<endl;
    cout<<"Drop Out Case: ";
    if(s1.isStudentDropOut()){
        cout<<"Dropped out!"<<endl;
    }
    else{
        cout<<"You're safe :)"<<endl;
    }
    cout<<"On Probation Case: ";
    if(s1.isStudentOnProbation()){
        cout<<"On Probation!"<<endl;
    }
    else{
        cout<<"You're safe :)"<<endl;
    }
    return 0;
}