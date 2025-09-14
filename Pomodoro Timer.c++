#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

void countdown(int minutes) {
    for (int i = minutes * 60; i > 0; i--) {
        cout << "\rTime left: " << i/60 << ":" << i%60 << "   ";
        this_thread::sleep_for(chrono::seconds(1));
    }
    cout << endl;
}

int main() {
    cout << "Work Session (25 min)" << endl;
    countdown(1); // change 1 → 25 for real
    cout << "Break Time (5 min)" << endl;
    countdown(1); // change 1 → 5 for real
    return 0;
}
