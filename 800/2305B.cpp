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
        int n, m; cin >> n >> m; 
        vector <string> v; 
        
        // me armo un vector con cada string con '#' y '.'
        for(int i = 0; i < n; i++){
            string s; cin >> s; 
            v.pb(s); 
        }

        //lo ordeno a partir de una función propia: los menores son los que menos '#' tienen 
        sort(v.begin(), v.end(), [](string a, string b){
            return count(a.begin(), a.end(), '#') < count(b.begin(), b.end(), '#');
        }); 

        bool cond = true; 
        
        //comparar los strings consecutivos ahora que están ordenados
        //los primeros son los que menos '#' tienen, así que si ese tiene un '#' donde el otro tiene espacio, ya está, no se puede. 
        for(int i = 0; i < n - 1; i++){
            for(int j = 0; j < m; j++){
                if(v[i][j] == '#' && v[i + 1][j] == '.'){
                    cond = false; 
                }
            }
            if(cond == false){
                break; 
            }
        }

        //en base a la cond se devuelve YES o NO
        if(cond == false){
            cout << "NO" << "\n"; 
        }
        else{
            cout << "YES" << "\n"; 
        }

    }


    return 0;

}