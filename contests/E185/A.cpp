#include<bits/stdc++.h>
using namespace std;
int main(){
    int tt;
    cin>>tt;
    while(tt--){
        int n;
        cin>>n;
        int best = 0;
        int arr[n + 2][n + 2] = {0};
        for(int i = 0; i <= n + 1; i++){
            for(int j = 1; j <= n + 1; j++){
                if( i == 0 || j == 0 || i == n + 1 || j == n + 1) arr[i][j] = 0;
                else{
                    arr[i][j] = n * (i - 1) + j;
                }
            }
        }
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                int _sum = arr[i][j] + arr[i][j + 1] + arr[i][j - 1] + arr[i + 1][j] + arr[i - 1][j];
                if(_sum > best) best = _sum;
            }
        }
        cout<<best<<endl;
    }
}
