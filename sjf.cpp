#include <iostream>
using namespace std;

int main() {

    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    // bt[] = Burst Time (CPU time needed by each process)
    // wt[] = Waiting Time (time spent waiting in ready queue)
    // tat[] = Turnaround Time (total time in system)

    int bt[n], wt[n], tat[n];

    cout << "Enter burst times:\n";

    // Input burst time of all processes
    for(int i = 0; i < n; i++)
        cin >> bt[i];

    /*
      SJF (Shortest Job First):
      - Process with smallest burst time executes first
      - So we sort burst times in ascending order
    */

    // Sorting burst times (Bubble-like selection sorting)
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {

            // If next process has smaller burst time, swap them
            if(bt[j] < bt[i]) {
                swap(bt[i], bt[j]);   // FIXED: missing semicolon in your code
            }
        }
    }

    /*
      After sorting, execution order becomes:
      smallest BT → largest BT
    */

    // First process has no waiting time
    wt[0] = 0;

    /*
      Waiting Time calculation:
      wt[i] = sum of all previous burst times

      Example:
      BT after sorting = [2, 3, 5]

      WT:
      P1 = 0
      P2 = 2
      P3 = 2 + 3 = 5
    */
    for(int i = 1; i < n; i++)
        wt[i] = wt[i - 1] + bt[i - 1];

    /*
      Turnaround Time formula:
      TAT = WT + BT
      (total time process spends in system)
    */
    for(int i = 0; i < n; i++)
        tat[i] = wt[i] + bt[i];

    // Output header
    cout << "\nProcess\tBT\tWT\tTAT\n";

    /*
      Printing result:
      Note: process numbers are now based on sorted order
    */
    for(int i = 0; i < n; i++)
        cout << i + 1 << "\t" << bt[i] << "\t" << wt[i] << "\t" << tat[i] << endl;

    return 0;
}
