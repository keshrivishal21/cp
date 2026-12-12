#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;
    if(n == 1){
        cout << n;
        return;
    }

    if(n <= 3) {
        cout << "NO SOLUTION";
        return;
    }

    for(int i = 2;i <= n;i += 2){
        if(i <= n) cout << i << " ";
        
    }
    for(int j = 1;j <= n;j += 2){
        if(j <= n) cout << j << " ";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}