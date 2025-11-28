#include<bits/stdc++.h>
using namespace std;

void sort(int arr[], int n){
    for(int i = 0; i < n; i++){
        for(int j = i; j < n; j++){
            if(arr[i] > arr[j] && arr[i]%2 != arr[j]%2){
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
        int arr[n];
        for(int i = 0; i < n; i++) cin>>arr[i];
        sort(arr, n);
        for(int i = 0; i < n; i++) cout<<arr[i]<<" ";
        cout<<endl;
    }
    return 0;
}
