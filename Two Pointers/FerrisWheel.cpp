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
    int n; cin>> n;
    int peso; cin>> peso;
    vector<int> vet(n);
    for(int i=0; i<n;i++){
        cin>> vet[i];
    }
    sort(vet.begin() , vet.end());
    int l=0 , r=n-1;
    int ans=0;
    while(l<=r){
    if(vet[l] + vet[r] > peso){
        ans++; r--;
    }
    else if(vet[l] + vet[r] <= peso){
        ans++;
        l++ , r--;

    }
    }
    cout<<ans<<endl;
    return(0);
}