#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;

    int arr[n-1];
    for(int i = 0;i < n-1;i++){
        cin >> arr[i];
    }

    int xorr = 1,num = 2;
    for(int i = 0;i < n-1;i++){
        xorr = xorr ^ (num++);
        xorr = xorr ^ arr[i];
    }
    cout << xorr;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}