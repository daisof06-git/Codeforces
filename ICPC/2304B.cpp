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

        string s; cin >> s; 
        int l = s.length(); 
        ll sum = 1; 

        for(int i = l - 1; i >= 0; i--){

            //si al final hay una L, es contradictorio, no se puede
            if(s[i] == 'L' && i == l - 1){
                sum = -1; 
                break; 
            }

            //sino, hago suma acumulada, con una regla cuando encuentro S y otra cuando encuentro L
            //si hay una S, el mínimo de la otra mitad es tomar el mismo tamaño más 1 
            else if(s[i] == 'S'){
                sum += sum + 1; 
            }

            //si hay una L, con sumar 1 ya basta. 
            else{
                sum += 1;  
            }
        }

        //la suma total es el tamaño mínimo de la barra
        cout << sum << "\n"; 

    }
    return 0;

}