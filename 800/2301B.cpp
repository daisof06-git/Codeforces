#include <bits/stdc++.h>
#define pb push_back

using namespace std; 

typedef long long ll;
const ll mod = 1e9+7; 

//nota: yo conté un cuadrado de 9*9 como punto de no retorno porque había visto ese caso, 
//pero se puede pensar en el caso en el que quedan solo cinco (una cruz) con el (x,y) en el medio y funciona
//incluso queda más limpio el código. 
//se podía hacer sin la suposición del de lado 2
int main(){
    cin.tie(0);
    cin.sync_with_stdio(0);

    int t; cin >> t; 
    while(t--){
        int n,m; cin >> n >> m; 
        int x,y; cin >> x >> y; 

        //si es muy chico sí o sí gana Alice
        if(n <= 2 || m <= 2){
            cout << "Alice" <<"\n"; 
        }
        else{
            //si está en un borde gana Alice pq juega ella primero
            if(x == 1 || x == n || y == 1 || y == m){
                cout << "Alice" << "\n"; 
            }

            //si tienen que sacar una cantidad de casillas pares hasta llegar a uno de 9*9 va a ganar Bob
            else if((n*m - 9)% 2 == 0){
                cout << "Bob" << "\n";
            }

            //sino, gana Alice
            else{
                cout << "Alice" << "\n"; 
            }
        }
    }
    return 0;

}