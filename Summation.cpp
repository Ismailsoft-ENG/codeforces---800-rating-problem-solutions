#include <bits/stdc++.h>
using namespace std;
long long arraySum(const vector<long long>& a, int index) {
    
    if (index == a.size()) {
        return 0;
    }
    return a[index] + arraySum(a, index + 1);
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (cin >> n) {
        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        cout << arraySum(a, 0) << "\n";
    }

    return 0;
}