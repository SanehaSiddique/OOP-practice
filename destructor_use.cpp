#include<iostream>
using namespace std;
//program which tells use the use of destructor 
//by Saneha Siddique
//dated= 5/2/24

class Test{
    private:
        int val;
        int *p;
        const int n;    //constant member variable which can be initialized only once in the constructor initializer list
    public:
        Test() : val(0), n(0)
        {
            p = new int;    //while this ptr is made on heap
            //n = 50;       //ERROR: it is const member var so cannot be initialized in the body
            cout<<"Creating through default constructor "<<val<<"  "<< *p<<" "<<n<<endl;
        }
        Test(int var1, int var2) : val(var1), n(10)
        {
            p = new int;
            *p = var2;
            cout<<"Creating through overloaded constructor "<<val<<"  "<< *p<<" "<<n<<endl;
        }
        void display(){
            cout<<"Values are "<<val<<"  "<< *p<<endl;
        }

        ~Test();
};

Test :: ~Test(){
    cout<<"Destructor is called!"<<val<<endl;
    if(p != nullptr){
        delete p;       //so it is our duty to delete the ptr through the destructor
        p = nullptr;
    }
}

int main(){
    Test t1;        //here objs are made on stack
    Test t2(4,9);  

    //now making obj on heap
    Test *tp = new Test;    //destructor is not called so leak of memory happens

    delete tp;
    tp = nullptr;    //now destructor will be called

    const Test t3;   //const obj through it only const member funcs are called
    //t3.display();  //ERROR: as display is not const

    return 0;
}