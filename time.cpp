#include<iostream>
using namespace std;
class time {
    public:
    int sec, min, hr;
    void gettime() 
    {
        cout << "Enter time in seconds :- ";
        cin >> sec;
    }
    int calculateHours() 
    {
        return sec/3600;
    }
    int calculateMinutes() 
    {
        return (sec % 3600) / 60;
    }
    int calculateSeconds() 
    {
        return (sec % 3600) % 60;
    }
    void display() 
    {
        cout << "Time in HH:MM:SS format is :- " << calculateHours() << ":" << calculateMinutes() << ":" << calculateSeconds() << endl;
    }
};
    int main () 
{
    time t1;
    t1.gettime();
    t1.display();
    return 0;
}