#include<bits/stdc++.h>
using namespace std;

int main(){

    cout<<"Enter Number of Process: ";

    int n;
    cin>>n;

    vector<int> bt(n), wt(n), tat(n);

    cout<<"Enter Burst Time: ";

    for(int i=0;i<n;i++){
        cin>>bt[i];
    }

    wt[0]=0;

    for(int i=1;i<n;i++){
        wt[i]=wt[i-1]+bt[i-1];
    }

    for(int i=0;i<n;i++){
        tat[i]=wt[i]+bt[i];
    }

    cout<<"\nProcess\tBT\tWT\tTAT\n";

    for(int i=0;i<n;i++){
        cout<<"P"<<i+1<<"\t"
            <<bt[i]<<"\t"
            <<wt[i]<<"\t"
            <<tat[i]<<"\n";
    }
}
