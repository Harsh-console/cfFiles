#include<bits/stdc++.h>
using namespace std;
int gcd(int a, int b){
    if(b == 0) return a;
    return gcd(b, a % b);
}

int main(){
    int tt;
    cin>>tt;
    while(tt--){
        int n;
        cin>>n;
        int arr[n];
        for(int i = 0; i < n; i++) cin>>arr[i];
        bool isBreak = false;
        for(int x = 2; x < 1000000000000000000; x++){
            isBreak = false;
            for(int i = 0; i < n; i++){
                int y = arr[i];
                int gcd_ = (x > y) ? gcd(x, y) : gcd(y, x);
                if(gcd_ == 1){
                    cout<<x<<endl;
                    isBreak = true;
                    break;
                }
            }
            if(isBreak) break;
        }
        if(!isBreak) cout<<-1<<endl;
    }
}
