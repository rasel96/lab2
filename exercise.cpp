#include<bits/stdc++.h>
using namespace std;

void fcfs(){
    int bt[] = {5,8,12};
    int wt[3],tat[3];
    wt[0] = 0;
    for(int i=1;i<3;i++) wt[i] = wt[i-1] + bt[i-1];
    for(int i=0;i<3;i++) tat[i] = wt[i] + bt[i];
    cout<<"\nprocess"<<"\t"<<"bt"<<"\t"<<"wt"<<"\t"<<"\t"<<"tat"<<endl;
    for(int i=0;i<3;i++)
        cout<<(i+1)<<"\t"<<bt[i]<<"\t"<<wt[i]<<"\t"<<tat[i]<<endl;
}
void sjf(){
    cout << "\n====== SJF ======" << endl;
    int bt[] = {1,5,2,7,5};
    int n = sizeof(bt) / sizeof(bt[0]); 

    int at[n]={3,4,0,3,5};
    int tat[n];

    // Sort burst times in ascending order (SJF)
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (bt[j] < bt[i]) {
                swap(bt[j], bt[i]);
            }
        }
    }

    for (int i = 1; i < n; i++)
        at[i] = at[i - 1] + bt[i - 1];
    for (int i = 0; i < n; i++)
        tat[i] = at[i] + bt[i];

    cout << "Process\tBT\tWT\tTAT" << endl;
    for (int i = 0; i < n; i++)
        cout << "P" << (i + 1) << "\t" << bt[i] << "\t" << at[i] << "\t" << tat[i] << endl;

}

void round_robin(){
    int bt[4] = {0,2,4,6};
    int at[4] = {5,3,8,6};
    int tat[4],wt[4]={0};
    int tq = 4;
    int t = 0;
    while(true){
        bool f = true;
        for(int i=0;i<4;i++){
            if(at[i]>0){
                f=false;
                if(at[i]>tq){
                    t+=tq;
                    at[i]-=tq;
                }else{
                    t+=at[i];
                    wt[i]=t-bt[i];
                    at[i]=0;
                }
            }
        }
        if(f) break;
    }
    for(int i=0;i<4;i++)
        tat[i] = bt[i] + wt[i];
    for(int i=0;i<4;i++)
        cout<<wt[i]<<" "<<tat[i]<<endl;

}

void priority(){
//     4
// 0 2 4 6
// 5 3 8 6
// 2 1 3 4
    int bt[4] = {0,2,4,6};
    int pr[4] = {5,3,8,6};
    int tat[4],wt[4];
    for(int i=0;i<n-1;i++){
        int m = i;
        for(int j=i+1;j<n;j++){
            if(pr[j] > pr[m]) m = j;
        }
        swap(pr[i], pr[m]);
        swap(bt[i], bt[m]);
    }
    wt[0] =0;
    for(int i=1;i<4;i++) wt[i] = wt[i-1]+bt[i-1];
    for(int i=0;i<4;i++) tat[i] = wt[i]+bt[i];

    for(int i=0;i<4;i++) cout<<wt[i]<<" "<<tat[i]<<endl;
}







int main(){
    // int bt[] = {5,8,12};
    // int wt[3],tat[3];

    // wt[0] =0;
    // for(int i=1;i<3;i++) wt[i] = wt[i-1]+bt[i-1];
    // for(int i=0;i<3;i++) tat[i] = wt[i]+bt[i];
    // cout<<"\nProcess\tBT\tWT\ttat\n";
    // for(int i=0;i<3;i++)
    //     cout<<i+1<<"\t"<<bt[i]<<"\t"<<wt[i]<<"\t"<<tat[i]<<endl;

    // fcfs();
    // sjf();
    // round_robin();

    cout<<"Press 1(fcfs) 2(sjf) 3(round_robin) 4(priority)";
    int n;cin>>n;
    switch(n){
        case 1:
            fcfs();
            break;
        case 2:
            sjf();
            break;
        case 3:
            round_robin();
            break;
        case 4:
            priority();
            break;
    }
}