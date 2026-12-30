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
        set<int> nums; 
        vector<int> v; 

        //hago set y vector con los números
        for(int i = 0; i < n; i++){
            int num; cin >> num; 
            nums.insert(num);
            v.pb(num);
        }

        int count = 0; 

        //recorro en el vector v[i], y por cada uno veo v[j], si en el set encuentro v[i] - v[j] entonces puedo borrar v[i]
        //para v[i] veo de mayor a menor porque van a ser los primeros que "borre"
        for(int i = n-1; i >= 0; i--){
            for(int j = 0; j < n; j++){
                if(nums.find(v[i] - v[j]) != nums.end()){
                    count++; 
                    break; 
                }
            }
        }

        cout << count << "\n"; 

    }
    return 0;

}