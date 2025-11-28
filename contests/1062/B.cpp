#include<bits/stdc++.h>
using namespace std;

void sort(char arr[], int n){
    for(int i = 0; i < n; i++){
        for(int j = i; j < n; j++){
            if(arr[i] > arr[j]){
                arr[i] ^= arr[j];
                arr[j] ^= arr[i];
                arr[i] ^= arr[j];
            }
        } 
    }
}

int main(){
    int tt;
    cin>>tt;
    while(tt--){
        int n;
        cin>>n;
        char a[n];
        char b[n];
        for(int i = 0; i < n; i++) cin>>a[i];
        for(int i = 0; i < n; i++) cin>>b[i];
        sort(a, n); sort(b, n);
        bool isSame = true;
        for(int i = 0; i < n; i++) if(a[i] != b[i]) isSame = false;
        if(isSame) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
