#include<iostream>
using namespace std;
//program making a function to deallocate memory from the heap
//by Saneha Siddique
//dated= 2/2/24

void deallocateMemory(int **p){   //by reference passing 
//if we use only int *p then it will make a copy of ptr in main
    delete *p;
    *p = nullptr;
}

int main(){
    int *ptr = new int;
    *ptr = 19;
    cout<<*ptr<<endl;
    deallocateMemory(&ptr);
    if(ptr == nullptr){
        cout<<"NUll"<<endl;
    }
    else{
        cout<<"NOT NULL"<<endl;
    }
}