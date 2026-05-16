#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int bt[n], pr[n], wt[n], tat[n],at[n];

    for(int i = 0; i < n; i++) cin >> bt[i];
    for(int i = 0; i < n; i++) cin >> pr[i];
    for(int i=0;i<n;i++) cin>>at[i];

    for(int i=0;i<n-1;i++){
        int m = i;
        for(int j=i+1;j<n;j++){
            if(pr[j]>pr[i]) m = j;
        }
        swap(pr[i],pr[m]);
        swap(bt[i],bt[m]);
    }
    // int tq=1;
    // int t =0;
    // while(true){
    //     bool f = true;
    //     for(int i=0;i<n;i++){
    //         if(at[i]>0){
    //             f=false;
    //             if(at[i]>tq){
    //                 t+=tq;
    //                 at[i]-=tq;
    //             }else{
    //                 t+=at[i];
    //                 wt[i] = t-bt[i];
    //                 at[i] =0;
    //             }
    //         }
    //     }
    //     if(f) break;
    // }

    wt[0] = 0;
    for(int i = 1; i < n; i++)
        wt[i] = wt[i-1] + bt[i-1];

    for(int i = 0; i < n; i++)
        tat[i] = wt[i] + bt[i];

    for(int i = 0; i < n; i++)
        cout << wt[i] << " " << tat[i] << endl;

    return 0;
}