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
    int t ; cin>>t;
    while(t--){
        int n; cin>>n;
        deque<ll> vet;
        for(int i=1;i<=n;i++){
            vet.push_back(pow(2,i));
        }
        vector<ll> ans(2,0);
        if(n == 2){
            cout<< 2 << endl;
            continue;
        }
        for(int i=0;i<n/2 && vet.size() > 2;i++){
            if(i%2 == 0){
                ans[0] += vet.back() + vet.front();
                vet.pop_back();
                vet. pop_front();   
            }
            else{
                ans[1] += vet.back() + vet.front();
                vet.pop_back();
                vet.pop_front();
            }
        }
        int j= n/2;
        if( j % 2 != 0){
            if(ans[0] > ans[1] && !vet.empty()){
                ans[1] += vet.front();
                ans[0] += vet.back();
            }
        else if(!vet.empty()){
            ans[0] += vet.front();
            ans[1] += vet.back();
            }
        }
        else{
            ans[1]+=vet.back() + vet.front();;
        }
        cout<< abs(ans[0] - ans[1])<< endl;
    }
    return(0);
}