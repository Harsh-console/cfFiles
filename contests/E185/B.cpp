#include<bits/stdc++.h>
using namespace std;
bool isSolution(int arr[], int low, int high, int k, int n){
    int _sum = 0;
    for(int i = low; i <= high; i++) arr[i]--;
    for(int i = 0; i < n; i++) _sum += arr[i];
    for(int i = low; i <= high; i++) arr[i]++;
    if(_sum >= k) return true;
    return false;
}

using namespace std;
int main(){
    int tt;
    cin>>tt;
    while(tt--){
        int n;
        cin>>n;
        int b[n] = {0};
        int cnt = 0; //count number of zeros
        for(int i = 0; i < n; i++){
            int val;
            cin>>val;
            b[i] = val;
            if(val == 0) cnt++;
        }
        if(cnt == n) 
        sort(b, b+n);
        int low = cnt;
        int isFail = false;
        int high = low + 1;
        int k = n;
        while(high < n){
            isFail = isSolution(b, low, high, k, n);
            if(!isFail) break;
            k--;
            high++;
        }
        cout<<high - low <<endl;
    }
}
