#include<bits/stdc++.h>
using namespace std;

int main() {

    int r, c;
    cin >> r >> c;

    vector<vector<int>> Max(r, vector<int>(c));
    vector<vector<int>> alloc(r, vector<int>(c));
    vector<vector<int>> need(r, vector<int>(c));

    vector<int> avail(c);
    vector<int> ans(r);

    vector<bool> f(r, false);

    int ind = 0;

    // Input Max matrix
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            cin >> Max[i][j];
        }
    }

    // Input Allocation matrix
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            cin >> alloc[i][j];
        }
    }

    // Calculate Need matrix
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            need[i][j] = Max[i][j] - alloc[i][j];
        }
    }

    // Input Available resources
    for(int i = 0; i < c; i++) {
        cin >> avail[i];
    }

    // Banker's Algorithm
    for(int k = 0; k < r; k++) {

        for(int i = 0; i < r; i++) {

            if(f[i]) continue;

            bool ok = true;

            for(int j = 0; j < c; j++) {
                if(need[i][j] > avail[j]) {
                    ok = false;
                    break;
                }
            }

            if(ok) {

                ans[ind++] = i;

                for(int j = 0; j < c; j++) {
                    avail[j] += alloc[i][j];
                }

                f[i] = true;
            }
        }
    }

    // Check safe state
    if(ind != r) {
        cout << "System not safe";
    }
    else {

        cout << "Safe sequence: ";

        for(int i = 0; i < r; i++) {
            cout << "P" << ans[i];

            if(i < r - 1)
                cout << " -> ";
        }
    }

    return 0;
}
