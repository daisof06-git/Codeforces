#include <bits/stdc++.h>
#define pb push_back

using namespace std; 

typedef long long ll;
const ll mod = 1e9+7; 

int main(){
    cin.tie(0);
    cin.sync_with_stdio(0);

    string s; cin >> s; 

    int len = s.length(); 
    int count = 1; 
    int m = 0; 

    for(int i = 0; i < len; i++){
        if(s[i] == s[i+1]){
            count++; 
        }
        else{
            count = 1;   
        }
        m = max(m, count);
    }

    cout << m << "\n"; 

    return 0;

}