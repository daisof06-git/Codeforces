#include <bits/stdc++.h>
using namespace std; 

typedef long long ll;
const ll mod = 1e9+7; 

int main(){
    cin.tie(0);
    cin.sync_with_stdio(0);

    int t; cin >> t; 
    
    while(t--){
        vector<int> v(7); 
        for(int i = 0; i < 7; i++) cin >> v[i]; 

        sort(v.begin(), v.end()); 
        int sum = 0; 

        for(int i = 0; i < 6; i++){
            sum-= v[i]; 
        }
        sum+= v[6];  

        cout << sum << "\n"; 

    }
    return 0;

}