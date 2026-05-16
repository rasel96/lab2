#include <bits/stdc++.h>
using namespace std;

int main() {
    int pages[] = {2,3,2,1,5,2,4,5,3,2,5,2};
    int n = sizeof(pages)/sizeof(pages[0]);
    int frames = 3, pf = 0;
    queue<int> q;
    set<int> s;

    for (int i = 0; i < n; i++) {
        if (s.count(pages[i])) continue;   // page already in frame, skip

        if (q.size() == frames) {           // frames full, remove oldest
            s.erase(q.front());
            q.pop();
        }

        s.insert(pages[i]);                 // load new page
        q.push(pages[i]);
        pf++;

        cout << "Page " << pages[i] << " -> ";
        queue<int> t = q;
        while (!t.empty()) { cout << t.front() << " "; t.pop(); }
        cout << "(FAULT)\n";
    }

    cout << "\nTotal Page Faults = " << pf << endl;
}
