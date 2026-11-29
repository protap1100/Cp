#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        int gold = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x >= k) {
                gold += x;
            }
            else if (x == 0 && gold > 0) {
                gold--;
                ans++;
            }
        }

        cout << ans << nl;
    }

    return 0;
}