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

        //armo vector con los números
        for(int i = 0; i < n; i++){
            int num; cin >> num; 
            a.pb(num); 
        }

        //booleano para ver si el de la izquierda es menor o no. 
        bool less = false; 

        //contador de personas que aplaudieron
        int count = 0; 

        //si hay una sola persona, él aplaudió. No entra al loop.  
        if(n == 1){
            count = 1; 
        }

        //loop que recorre de 0 a n - 2
        for(int i = 0; i < n - 1; i++){

            //solo entra a esto si se cumplen condiciones básicas, los números adyacentes deben ser consecutivos o iguales
            if(a[i+1] == a[i] || a[i+1] - a[i] == 1 || a[i+1] - a[i] == -1){

                //si el de la izq es menor
                if(less){                 
                    //actualizo el booleano para el próximo
                    if(a[i] >= a[i+1]){
                        less = false; 

                        //si estoy en el anteúltimo y el próximo es menor o igual, entonces sumo al contador. 
                        if(i == n - 2){
                            count++; 
                        }
                    }
                    continue; 
                }
                else{
                    //el de la izq es mayor o igual. 
                    //si el de la derecha es mayor o igual, sumo al contador
                    if(a[i+1] >= a[i]){
                        count++; 

                        //si el próximo es estrictamente mayor, cambio el booleano
                        if(a[i+1] > a[i]){
                            less = true; 
                        }
                    }

                    //además, si estoy en el anteúltimo y el próximo es menor o igual, sumo. 
                    if(i == n - 2 && a[i + 1] <= a[i]){
                        count++; 
                    }
                }
            }

            //si hay una diferencia muy grande entre números adyacentes, no pasó. 
            else{
                count = -1; 
                break; 
            }
            
        }
        cout << count << "\n"; 

    }

    return 0;

}