#include<iostream>
using namespace std;
//program that makes a mini bank
//by Saneha Siddique
//dated= 28/1/24

class Bank{
    private:
        string depositor;
        string accName;
        float balance;
    public:
        Bank(){
            cout<<"Enter Your Name: "<<endl;
            cin>>depositor;
            cout<<"Enter Account-Type Name: "<<endl;
            cin>>accName;
            cout<<"Enter Balance: "<<endl;
            cin>>balance;
        }
        void deposite(int amount){
            balance = balance + amount;
            cout<<"Balance after deposite: "<<balance<<endl;
        }
        void withdraw(int amount){
            if(amount > balance){
                cout<<"Sorry, Insufficient Balance!"<<endl;
            }
            else{
                balance = balance - amount;
                cout<<"Balance after withdraw: "<<balance<<endl;
            }
        }
        void display(){
            cout<<"-------Account Details-------"<<endl;
            cout<<"Your Name: "<<depositor<<endl;
            cout<<"Your Account-Type: "<<accName<<endl;
            cout<<"Your Balance: "<<balance<<endl;
        }
};

int main(){
    Bank B1;
    int amount;
    int choice;
    do{
        cout<<"--------Main Menu--------"<<endl;
        cout<<"1: Display account details"<<endl;
        cout<<"2: Deposite amount"<<endl;
        cout<<"3: Withdraw amount"<<endl;
        cout<<"4: Exit"<<endl;
        cout<<"-------------------------"<<endl;
        cout<<"Enter your Choice: "<<endl;
        cin>>choice;

        switch(choice){
            case 1:
                B1.display();
                break;
            case 2:
                cout<<"Enter Amount: "<<endl;
                cin>>amount;
                B1.deposite(amount);
                break;
            case 3:
                cout<<"Enter Amount: "<<endl;
                cin>>amount;
                B1.withdraw(amount);
                break;
            case 4:
                return 1;
                break;
            default:
                cout<<"Invalid choice! "<<endl;
                break;
        }
    }while(1);
    return 0;
}