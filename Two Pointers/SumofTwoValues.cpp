#include <bits/stdc++.h>

using namespace std;

#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#define endl '\n'
#define f first
#define s second
#define pb push_back

typedef long long ll;
typedef pair<int, int> ii;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fll;

int main()
{ _
    int n, val; cin>> n>> val;
    vector<ii> vet(n);
    for(int i=0;i<n;i++){
        cin>> vet[i].f;
        vet[i].second = i+1;
    }
    int l,r;
    l=0, r =n-1;
    sort(vet.begin(), vet.end());
    while(l<r){
        int soma = vet[l].f + vet[r].f;
        if(soma == val){
            cout<<vet[r].s << " "<< vet[l].s<< endl;
            return 0;
        }
        if(soma<val){
            l++;
        }
        else r--;
    }
    cout<< "IMPOSSIBLE"<<endl;
    return(0);
}