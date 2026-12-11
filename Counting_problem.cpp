#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    int odd_count = 0;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        if (x % 2 != 0) {
            odd_count++;
        }
    }
    if (odd_count >= 2 && odd_count % 2 == 0) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}