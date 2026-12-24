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
        int a, d, l, r, k; cin >> a >> d >> l >> r >> k;
        
        //contador de minutos
        int num; 

        //si la primera alarma está entre l y r, pasarla a r+1. 
        if(l <= a && a <= r){
            num = r + 1; 
        }
        else{
            num = a; 
        }
        
        int count = 1; 
        bool cond = true; 

        while(cond){

            //si ya sonaron todas las alarmas, frenar. 
            if(count == k){
                cond = false; 
            }
            if(cond){
                // si la alarma está fuera de [l,r], agregar al contador de minutos el tiempo que pasó y sumar al contador
                if(num + d < l || num + d > r){
                    num = num + d; 
                    count++; 
                }

                //si alguna alarma queda en la ventana [l,r], pasar directamente a r + 1. 
                else{
                    num = r + 1; 
                    count++; 
                }
            }    
        }

        //en num están todos los minutos que pasaron 
        cout << num << "\n"; 
    }

    return 0;

}