#include <bits/stdc++.h>
using namespace std;

int main() {
    long long N, T;
    cin >> N >> T;

    vector<long long> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];

    long long open_time = 0;   // when chokutter last opened
    long long ans = 0;
    bool isOpen = true;

    for (int i = 0; i < N; i++) {
        long long t = A[i];

        if (isOpen && t >= open_time) {
            ans += (t - open_time);   // add open duration
            isOpen = false;
            open_time = t + 100;      // next open time
        }

        // If currently closed and this Aoki time is after reopen
        if (!isOpen && t >= open_time) {
            isOpen = true;
            ans += (t - open_time);
            isOpen = false;
            open_time = t + 100;
        }
    }

    // After last event, if still open till T
    if (isOpen && open_time < T) {
        ans += (T - open_time);
    }

    cout << ans << endl;
    return 0;
}
