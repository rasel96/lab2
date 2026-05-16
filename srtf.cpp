#include <iostream>   // for input/output (cin, cout)
#include <climits>    // for INT_MAX (very large value)
using namespace std;

int main() {

    int n;
    cin >> n;   // number of processes

    // bt[] = burst time (original CPU time needed)
    // rt[] = remaining time (keeps decreasing)
    // wt[] = waiting time
    // tat[] = turnaround time
    int bt[n], rt[n], wt[n], tat[n];

    // input burst time for each process
    for (int i = 0; i < n; i++) {
        cin >> bt[i];   // CPU burst time input
        rt[i] = bt[i];  // initially remaining time = burst time
        wt[i] = 0;      // waiting time starts at 0
    }

    int done = 0;  // number of completed processes
    int time = 0;  // current CPU time (clock)

    // run until all processes are completed
    while (done < n) {

        int idx = -1;        // index of selected process
        int minT = INT_MAX;  // smallest remaining time found

        // find process with smallest remaining time (SRTF rule)
        for (int i = 0; i < n; i++) {

            // only consider processes that are not finished (rt[i] > 0)
            if (rt[i] > 0 && rt[i] < minT) {
                minT = rt[i]; // update minimum remaining time
                idx = i;      // store index of selected process
            }
        }
        // execute selected process for 1 time unit
        rt[idx]--;

        // increase system time (1 unit passed)
        time++;

        // if process is finished after execution
        if (rt[idx] == 0) {
            done++;              // one more process completed
            tat[idx] = time;    // turnaround time = finish time
            wt[idx] = tat[idx] - bt[idx]; // waiting time formula
        }
    }

    // print results
    for (int i = 0; i < n; i++)
        cout << wt[i] << " " << tat[i] << "\n";
}
