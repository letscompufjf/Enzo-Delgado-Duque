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
    int tam; cin>> tam;
    vector <ll> vet;
    int maior=1, cont =1;
    for(int i=0;i<tam;i++){
        ll x; cin>> x;
        vet.push_back(x);
    }
    for(int i=1;i<tam;i++){
        if(vet[i] == vet[i-1]){
            cont++;
        }
        else if(vet[i]!=vet[i-1]){
            if(cont > maior){
                maior = cont;
            }
            cont = 1;
        }
        if(i == tam-1){
            if(cont > maior){
                maior = cont;
            }    
        }
    }
    cout<< maior<<endl;
    return(0);
}