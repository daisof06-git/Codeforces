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
        ll n, s; cin >> n >> s; 

        //si n es 1, entonces el numero es s. 
        if(n == 1){
            cout << s << "\n"; 
        }

        else{
           vector<ll> nums;
           ll sum = 0; 

           //armo vector con n números distintos tal que sumen lo mínimo posible (1, 2, 3...)
            for(int i = 1; i <= n; i++){
                nums.pb(i);
                sum+=i;  
            } 

            //si ese ya supera s, entonces no hay forma de hacerlo
            if(sum > s){
                cout << -1 << "\n"; 
            }

            //sino, divido por n la diferencia y reparto en partes iguales (aumento cada elemento en igual magnitud)
            //si hay un resto de la división, lo reparto entre los últimos elementos para evitar repeticiones. 
            else{
                ll extra = (s - sum)/n;
                ll rem = (s - sum)%n; 

                if(extra != 0){
                    for(int i = 0; i < n; i++){
                        nums[i] += extra; 
                    }
                }

                while(rem > 0){
                    for(int i = n - 1; i >= 0; i--){
                        if(rem == 0){
                            break; 
                        }
                        nums[i] += 1; 
                        rem--; 
                    }
                }

                for(int i = 0; i < n; i++){
                    cout << nums[i] << " "; 
                }
                cout << "\n"; 
            }
        }

    }

    return 0;

}