#include <iostream>
using namespace std;

int main() {

    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    // bt[] = Burst Time (CPU time required by each process)
    // wt[] = Waiting Time (time process waits before execution)
    // tat[] = Turnaround Time (total time from arrival to completion)

    int bt[n], wt[n], tat[n];

    cout << "Enter burst times:\n";

    // Input burst time for each process
    for(int i = 0; i < n; i++)
        cin >> bt[i];

    /*
      FCFS Rule:
      - First process starts immediately (WT = 0)
      - Next process waits for all previous processes to finish
    */

    // First process has no waiting time
    wt[0] = 0;

    /*
      Waiting time calculation:
      wt[i] = sum of burst times of all previous processes

      Example:
      P1 BT = 3
      P2 BT = 4
      P3 BT = 2

      WT:
      P1 = 0
      P2 = 3
      P3 = 3 + 4 = 7
    */
    for(int i = 1; i < n; i++)
        wt[i] = wt[i - 1] + bt[i - 1];

    /*
      Turnaround Time formula:
      TAT = WT + BT

      Meaning:
      total time process spends in system
      (waiting + execution)
    */
    for(int i = 0; i < n; i++)
        tat[i] = wt[i] + bt[i];

    // Output table header
     cout<<"\nProcess\tBT\tWT\tTAT\n";

    for(int i=0;i<n;i++){
        cout<<"P"<<i+1<<"\t"
            <<bt[i]<<"\t"
            <<wt[i]<<"\t"
            <<tat[i]<<"\n";
    }

    return 0;
}
