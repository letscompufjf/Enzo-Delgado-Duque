#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin>>t;
    while(t--){
        string s; int q;
        cin >> s >> q;
        int n =s.size();
        while (q--) {
            string r;
            cin >> r;
            int i = 0;
            int j = 0;
            while (i < n && j < r.size()) {
                if (s[i] == r[j]) {
                    j++;
                }
                i++;
            }
            if (j == r.size()) {
                cout << "Yes\n";
            } else {
                cout << "No\n";
            }
        }
    }

    return 0;
}