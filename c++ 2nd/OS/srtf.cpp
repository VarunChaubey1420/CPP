#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;
    int at[n], bt[n], rt[n], ct[n], tat[n], wt[n], pid[n];
    cout << "\nEnter Arrival Time and Burst Time:\n";
    for (int i = 0; i < n; i++) {
        pid[i] = i + 1;
        ct[i] = 0;
        cout << "P" << i + 1 << " Arrival Time: ";
        cin >> at[i];
        cout << "P" << i + 1 << " Burst Time: ";
        cin >> bt[i];
        rt[i] = bt[i];   // Remaining Time
    }
    int time = 0;
    int completed = 0;
    while (completed < n) {
        int index = -1;
        int minRT = 9999;
        for (int i = 0; i < n; i++) {
            if (at[i] <= time && rt[i] > 0) {
                if (rt[i] < minRT) {
                    minRT = rt[i];
                    index = i;
                }
            }
        }
        if (index == -1) {
            time++;
        }
        else {
            rt[index]--;
            time++;
            if (rt[index] == 0) {
                ct[index] = time;
                tat[index] = ct[index] - at[index];
                wt[index] = tat[index] - bt[index];
                completed++;
            }
        }
    }
    cout << "\nProcess\tAT\tBT\tCT\tTAT\tWT\n";
    float avgWT = 0, avgTAT = 0;
    for (int i = 0; i < n; i++) {
        cout << "P" << pid[i] << "\t"
             << at[i] << "\t"
             << bt[i] << "\t"
             << ct[i] << "\t"
             << tat[i] << "\t"
             << wt[i] << endl;

        avgWT += wt[i];
        avgTAT += tat[i];
    }
    cout << "\nAverage Waiting Time = " << avgWT / n;
    cout << "\nAverage Turnaround Time = " << avgTAT / n;
    return 0;
}