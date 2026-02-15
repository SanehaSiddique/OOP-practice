#include<iostream>
using namespace std;
//using setter function
// class book{
//     private:
//         int pages;
//         float price;
//         string name;
//     public:
//         void setpages(int p){
//             pages = p;
//         }
//         void setprice(float pr){
//             price = pr;
//         }
//         void setname(string n){
//             name = n;
//         }
//         void display(){
//             cout<<"The pages are:"<<pages<<endl;
//             cout<<"The price is:"<<price<<endl;
//             cout<<"The name is:"<<name<<endl;
//         }
// };

// int main(){
//     book b1;
//     b1.setpages(200);
//     b1.setprice(1200.00);
//     b1.setname("Mein Anmol");
//     b1.display();
// }

//using getter function
class book{
    private:
        int pages;
        float price;
        string name;
    public:
        void setpages(int p){
            pages = p;
        }
        void setprice(float pr){
            price = pr;
        }
        void setname(string n){
            name = n;
        }
        int getpages(){
            return pages;
        }
        float getprice(){
            return price;
        }
        string getname(){
            return name;
        }
        
};

int main(){
    book b1;
    b1.setpages(200);
    b1.setprice(1200.00);
    b1.setname("Mein Anmol");
    cout<<"The pages are:"<<b1.getpages()<<endl;
    cout<<"The price is:"<<b1.getprice()<<endl;
    cout<<"The name is:"<<b1.getname()<<endl;
}
