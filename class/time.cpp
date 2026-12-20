#include<iostream>
using namespace std;

class time{
private:
    int hours, minutes, seconds;

public:
    void gettime() {
        cout << "Enter time: ";
        cin >> hours >> minutes >> seconds;
    }

    void showtime() {
        cout << "Time: " << hours << ":" << minutes << ":" << seconds << endl;
    }

    void addtime(time t1, time t2) {
        seconds = t1.seconds + t2.seconds;
        minutes = t1.minutes + t2.minutes + (seconds / 60);
        hours   = t1.hours + t2.hours + (minutes / 60);
        
        seconds %= 60;
        minutes %= 60;
        hours   %= 24;
    }
};

int main() {
    time t1, t2, t3;

    cout << "first time: ";
    t1.gettime();
    cout << "second time: ";
    t2.gettime();

    t3.addtime(t1, t2);

    cout << "\nFirst time: ";
    t1.showtime();
    cout << "Second time: ";
    t2.showtime();
    cout << "Sum of times: ";
    t3.showtime();

    return 0;
}