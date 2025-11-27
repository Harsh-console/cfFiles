#include<iostream>
using namespace std;
 
void sort(int arr[], int n){
    for(int i = 0; i < n-1; i++){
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
    tt = 1;
    while(tt--){
        int a, b, c;
        cin>>a>>b>>c;
        int arr[]=  {a, b, c};
        sort(arr, 3);
        int diff = arr[2] - arr[0];
        if(diff >= 10) cout<<"check again"<<endl;
        else{
            cout<<"final "<<arr[1]<<endl;
        }
    }
}
