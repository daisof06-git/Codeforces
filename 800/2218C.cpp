#include <bits/stdc++.h>
#define pb push_back

using namespace std; 

typedef long long ll;
const ll mod = 1e9+7; 

//necesito una permutación tal que las medianas de cada terna sumen el máximo
// son los números de 1 a 3*n 
// las medianas van a ser a partir de n + 1 y saltando de uno en uno hasta el último (son n medianas)
//tomo la mayor, la pongo entre el máximo de los números y el mínimo de todos
// y así voy bajando mediana a mediana y siempre tengo uno mayor (ese que me saltee) y uno menor (voy avanzando en los menores o iguales a n) para ensangucharla

int main(){
    cin.tie(0);
    cin.sync_with_stdio(0);

    int t; cin >> t; 

    while(t--){
        int n; cin >> n; 

        // el vector b es de medianas y el a del resto
        vector<int> a; 
        vector<int> b; 

        //como salto uno a uno para las medianas, tomo el módulo 2 de n y busco que sea distinto
        int m = n%2; 

        // armo b y a
        for(int i = 1; i <= 3*n; i++){
            if(i > n && i%2 != m){
                b.pb(i); 
            }
            else{
                a.pb(i); 
            }
        }

        //juego con posiciones. Con l uso los mínimos de las ternas, con r los máximos y con pos veo las medianas
        int l = 0; 
        int r = 2*n - 1; 
        int pos = n - 1; 


        for(int i = 0; i < 3*n; i++){
            // se puede sacar todo con módulo 3, porque voy armando terna por terna

            //si mi i es divisible por 3, voy a poner el mínimo de una terna
            if(i%3 == 0){
                cout << a[l] << " "; 
                l++; 
            }

            //si mi i es resto 1 módulo 3, pongo una mediana
            else if(i%3 == 1){
                cout << b[pos] << " "; 
                pos--; 
            }

            //si es resto 2 módulo 3, pongo un máximo de una terna
            else{
                cout << a[r] << " "; 
                r--; 
            }
        }
        cout << "\n"; 
    }
    return 0;

}