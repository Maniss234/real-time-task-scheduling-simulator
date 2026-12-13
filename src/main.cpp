#include <iostream>
#include "process.h"
using namespace std;

int main() {
    Process p1;

    p1.pid = 1;
    p1.arrivalTime = 0;
    p1.burstTime = 5;
    p1.remainingTime = 5;

    cout <<" Process ID = " << p1.pid <<endl;
    cout <<" Arrival Time = " << p1.arrivalTime <<endl;
    cout <<" Burst Time = " << p1.burstTime <<endl;
    cout <<" Remaining Time = " << p1.remainingTime <<endl;
    
    return 0;

}