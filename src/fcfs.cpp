#include<algorithm>
#include "fcfs.h"

using namespace std;

void runFCFS(vector<Process>& processes){
    
    //sort processes by arrival time
    sort(
        processes.begin(), processes.end(),
    
        [](Process a, Process b) {
        return a.arrivalTime < b.arrivalTime;
        }
    );

    int currentTime = 0;

    for(Process& p : processes) {

        //handling CPU Idle Time
        if(currentTime < p.arrivalTime) {
            currentTime = p.arrivalTime;
        }

        //Calculate completion time
        currentTime += p.burstTime;
        p.completionTime = currentTime;

        //Calculate turnaround time
        p.turnaroundTime = p.completionTime - p.arrivalTime;

        //Calculate waiting time
        p.waitingTime = p.turnaroundTime - p.burstTime;
    }
}

