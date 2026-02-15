#include<iostream>
#include<stdlib.h>
using namespace std;
//program that counts the number of objects created through a class
//by Saneha Siddique
//dated= 27/1/24

class counter{
    private:
        static int count;
    public:
        counter(){
            count++;
            showObj();
        }
        void showObj(){
            system("clear");
            cout<<"Total number of objects: "<<count<<endl;
        }
};

int counter :: count = 0;

int main(){
    counter c1,c2,c3;

    return 0;
}