#include <bits/stdc++.h>
#define pb push_back

using namespace std; 

typedef long long ll;
const ll mod = 1e9+7; 

int main(){
    cin.tie(0);
    cin.sync_with_stdio(0);

    int t; cin >> t; 

    while(t--){
        int n; cin >> n; 

        vector<int> a;  
        int m = 0; 

        //armo vector con todos los números y mantengo el máximo
        for(int i = 0; i < n; i++){
            int num; cin >> num; 
            a.pb(num); 
            m = max(num, m);
        }

        //si el máximo está en una punta, siempre se puede hacer que solo pierda un punto
        if(m == a[0] || m == a[n-1]){
            cout << m - 1 << "\n"; 
        }

        //sino, siempre se puede hacer que pierda solo dos. 
        else{
            cout << m - 2 << "\n"; 
        }
    }

    return 0;

}