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
    int n;
    cin>> n;
    vector<int> vet;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        vet.push_back(x);
    }
    int t = n-1, k =0;
    int somaesq= vet[k], somadir = vet[t];
    while(k<t){
        if(somaesq < somadir){
            k++;
            somaesq += vet[k];
        }
        else{
            t--;
            somadir += vet[t];
        }
    }
    cout<< k + 1<< endl;
    return(0);
}