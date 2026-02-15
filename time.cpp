#include<iostream>
using namespace std;
//program to create time abstract data type
//by Saneha Siddique
//dated= 7/2/24

class Time{
    private:
        int hour;
        int min;
        int sec;
    public:
        Time() : hour(0), min(0), sec(0){}
        void setHour(int h);
        void setMinute(int m);
        void setSecond(int s);
        //void setTime(int h, int m, int s);
        int getHour() const;
        int getMinute() const;
        int getSecond() const;
        void printTwentyFourHourFormat();
        void printTwelveHourFormat();
        void incSec(int = 1);
        void incMin(int = 1);
        void incHour(int = 1);
};

void Time :: setHour(int h){
    while(h < 0 || h >23){
        cout<<"Invalid"<<endl;
        cout<<"Enter again: ";
        cin>>h;
    }
    hour = h;
}
void Time :: setMinute(int m){
    while(m < 0 || m > 59){
        cout<<"Invalid"<<endl;
        cout<<"Enter again: ";
        cin>>m;
    }
    min = m;
}
void Time :: setSecond(int s){
    while(s < 0 || s > 59){
        cout<<"Invalid"<<endl;
        cout<<"Enter again: ";
        cin>>s;
    }
    sec = s;
}
// void Time :: setTime(int h, int m, int s){
//     hour = h;
//     min = m;
//     sec = s;
// }
int Time :: getHour() const{
    return hour;
}
int Time :: getMinute() const{
    return min;
}
int Time :: getSecond() const{
    return sec;
}
void Time :: printTwentyFourHourFormat(){
    cout<<"24-Hour Format: "<<endl;
    cout<<(hour < 10 ? "0" : "")<<hour<<":"<<(min < 10 ? "0" : "")<< min<<":"<<(sec < 10 ? "0" : "")<< sec<<endl;
}
void Time :: printTwelveHourFormat(){
    cout<<"12-Hour Format: "<<endl;
    string period = (hour <= 12 ? "AM" : "PM");
    if(hour > 12){
        hour = hour - 12;
    }
    else{
        ((hour == 0 || hour == 12) ? 12 : hour);
    }
    cout<<(hour < 10 ? "0" : "")<< hour<<":"<<(min < 10 ? "0" : "")<<min<<":"<<(sec < 10 ? "0" : "")<<sec<<" "<<period<< endl;
}
void Time :: incSec(int){
    sec++;
}
void Time :: incMin(int){
    min++;
}
void Time :: incHour(int){
    hour++;
}

int main(){
    Time t1;
    int h;
    cout<<"Enter Hour: ";
    cin>>h;
    t1.setHour(h);
    t1.incHour(1);
    //cout<<t1.getHour();
    int m;
    cout<<"Enter Minute: ";
    cin>>m;
    t1.setMinute(m);
    t1.incMin(1);
    int s;
    cout<<"Enter second: ";
    cin>>s;
    t1.setSecond(s);
    t1.incSec(1);
    //t1.setTime(h, m, s);
    t1.printTwentyFourHourFormat();
    t1.printTwelveHourFormat();
    return 0;
}