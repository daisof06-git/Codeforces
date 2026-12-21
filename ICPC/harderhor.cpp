#include <bits/stdc++.h>
using namespace std; 

typedef long long ll;
const ll mod = 1e9+7; 

int main(){
    cin.tie(0);
    cin.sync_with_stdio(0);

    int n; cin >> n; 
    vector <int> nums; 
    for(int i = 0; i < n; i++){
        int num; cin >> num; 
        nums.push_back(num); 
    }

    int count = 0; 
    int m = 0; 

    for(int i = 0; i < n; i++){
        if(nums[i] > m){
            m = nums[i]; 
            count++; 
        }
    }

    cout << count << "\n"; 

    return 0;

}