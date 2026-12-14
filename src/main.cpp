#include <iostream>
#include "process.h"
#include "fcfs.h"

using namespace std;

int main() {

    vector<Process> processes = {
        {3, 4, 2, 2},
        {1, 0, 5, 5},
        {2, 2, 3, 3}
    };

    runFCFS(processes);

    for (const Process& p : processes) {

        cout << "Process: P" << p.pid << endl;
        cout << "Completion Time: " << p.completionTime << endl;
        cout << "Turnaround Time: " << p.turnaroundTime << endl;
        cout << "Waiting Time: " << p.waitingTime << endl;
        cout << "-------------------" << endl;
    }

    return 0;
}