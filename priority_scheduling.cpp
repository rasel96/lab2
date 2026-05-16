#include<bits/stdc++.h>   // Includes all standard C++ libraries
using namespace std;      // Allows using cin, cout directly

int main(){

    /*
        n = total number of processes

        Example:
        if user enters 3

        Then processes are:
        P1, P2, P3
    */
    int n;

    // Take number of processes input
    cin >> n;

    /*
        bt  = Burst Time
              Total CPU time needed by process

        rt  = Remaining Time
              CPU time still left to execute

        pr  = Priority
              Smaller number = Higher priority

        wt  = Waiting Time
              Time spent waiting in ready queue

        tat = Turnaround Time
              Total time from arrival to completion
    */

    vector<int> bt(n), rt(n), pr(n), wt(n), tat(n);

    /*
        Input Burst Time and Priority
        for every process
    */

    for(int i = 0; i < n; i++){

        /*
            Example input:

            5 2

            means:
            Burst Time = 5
            Priority   = 2
        */

        cin >> bt[i] >> pr[i];

        /*
            Initially process has not executed anything

            So Remaining Time = Burst Time

            Example:

            BT = 7

            Before execution:
            RT = 7
        */

        rt[i] = bt[i];

        /*
            Initially process has not waited yet

            So Waiting Time = 0
        */

        wt[i] = 0;
    }

    /*
        time = current CPU clock time

        Example:
        0 → 1 → 2 → 3 → 4 ...
    */

    int time = 0;

    /*
        done = number of completed processes

        Initially:
        no process completed

        so:
        done = 0
    */

    int done = 0;

    /*
        Continue loop until all processes finish

        Example:
        if n = 3

        loop runs until:
        done = 3
    */

    while(done < n){

        /*
            idx = index of currently selected process

            Initially:
            no process selected

            so:
            idx = -1
        */

        int idx = -1;

        /*
            Search all processes
            to find highest priority process
        */

        for(int i = 0; i < n; i++){

            /*
                rt[i] > 0

                means process is unfinished

                Example:
                RT = 3 → unfinished
                RT = 0 → completed
            */

            /*
                idx == -1

                means first valid process found
            */

            /*
                pr[i] < pr[idx]

                means current process has
                higher priority

                because:
                smaller number = higher priority

                Example:
                Priority 1 > Priority 4
            */

            if(rt[i] > 0 &&
              (idx == -1 || pr[i] < pr[idx])){

                /*
                    Select this process
                */

                idx = i;
            }
        }

        /*
            Execute selected process
            for ONLY 1 unit time

            This makes algorithm preemptive

            Example:

            Before:
            RT = 5

            After execution:
            RT = 4
        */

        rt[idx]--;

        /*
            CPU used 1 unit time

            so increase global time
        */

        time++;

        /*
            If Remaining Time becomes 0

            then process completed
        */

        if(rt[idx] == 0){

            /*
                Increase completed process count
            */

            done++;

            /*
                Turnaround Time Formula

                TAT = Completion Time - Arrival Time

                Since:
                Arrival Time = 0

                So:
                TAT = Completion Time

                Completion Time here = current time
            */

            tat[idx] = time;

            /*
                Waiting Time Formula

                WT = TAT - BT

                Example:

                TAT = 10
                BT  = 4

                WT = 6
            */

            wt[idx] = tat[idx] - bt[idx];
        }
    }

    /*
        Print Waiting Time and Turnaround Time
        for every process
    */

    for(int i = 0; i < n; i++){

        /*
            Output format:

            WT TAT

            Example:
            3 8
        */

        cout << wt[i] << " " << tat[i] << endl;
    }
}
