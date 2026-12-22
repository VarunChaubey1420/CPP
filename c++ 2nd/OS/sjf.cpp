#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of processes: ";
    cin >> n;

    int at[n], bt[n], ct[n], tat[n], wt[n], pid[n];

    cout << "\nEnter Arrival Time and Burst Time:\n";

    for (int i = 0; i < n; i++) {
        pid[i] = i + 1;
        ct[i] = 0;   // IMPORTANT

        cout << "P" << i + 1 << " Arrival Time: ";
        cin >> at[i];

        cout << "P" << i + 1 << " Burst Time: ";
        cin >> bt[i];
    }

    int time = 0;
    int completed = 0;

    while (completed < n) {
        int index = -1;
        int minBT = 9999;

        for (int i = 0; i < n; i++) {
            if (at[i] <= time && ct[i] == 0) {
                if (bt[i] < minBT) {
                    minBT = bt[i];
                    index = i;
                }
            }
        }

        if (index == -1) {
            time++;
        }
        else {
            ct[index] = time + bt[index];

            tat[index] = ct[index] - at[index];

            wt[index] = tat[index] - bt[index];

            time = ct[index];

            completed++;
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