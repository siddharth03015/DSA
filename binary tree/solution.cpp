#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
    

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<long long> b(n);

        for(int i = 0; i < n; i++) cin >> b[i];

        sort(b.begin(), b.end() );

        int ans = 1;

        for(int k = 1; k <= n; k++) {
            // number of elements >= (k-1)
            int cnt = b.end() - lower_bound(b.begin(), b.end(), k-1);
            if(cnt >= k) ans = k;
        }

        cout << ans << "\n";
    }
    return 0;
}
