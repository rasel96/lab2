#include <iostream>
using namespace std;

int main() {
    int n, tq;
    cin >> n;

    // bt[] = Burst Time (original CPU time needed for each process)
    // rt[] = Remaining Time (how much CPU time is still left for each process)
    // wt[] = Waiting Time (time process spent waiting in ready queue)
    // tat[] = Turnaround Time (total time from start to completion)

    int bt[n], rt[n], wt[n] = {0}, tat[n];

    /*
      Example:
      If BT = 5 and Time Quantum = 2
      Then process runs like:
      5 → 3 → 1 → 0
      rt keeps updating after each execution
    */

    for(int i = 0; i < n; i++) {
        cin >> bt[i];

        // Initially remaining time is equal to burst time
        rt[i] = bt[i];
    }

    cin >> tq;

    /*
      time = current CPU clock time (global execution time)

      It increases whenever CPU executes any process.

      Example:
      time = 0 → 2 → 4 → 6 ...
      It represents how much total CPU time has passed.
    */
    int time = 0;

    while(true) {

        // Assume all processes are finished
        bool finished = true;

        for(int i = 0; i < n; i++) {

            // If process still has remaining CPU time
            if(rt[i] > 0) {

                // At least one process is not finished
                finished = false;

                // CASE 1: Process needs more time than time quantum
                if(rt[i] > tq) {

                    // CPU runs this process for full time quantum
                    time += tq;

                    // Reduce remaining time
                    rt[i] -= tq;
                }

                // CASE 2: Process can finish in this CPU turn
                else {

                    // CPU runs only remaining required time
                    time += rt[i];
                    tat[i] = time;
                    // Process is now fully completed
                    // So calculate waiting time
                    wt[i] = tat[i] - bt[i];

                    // Mark process as finished
                    rt[i] = 0;
                }
            }
        }

        // If no process is left unfinished, stop loop
        if(finished) break;
    }


    // Output Waiting Time and Turnaround Time
    for(int i = 0; i < n; i++)
        cout << wt[i] << " " << tat[i] << endl;

    return 0;
}
