#include<bits/stdc++.h>
using namespace std;
int main(){
    int tt;
    cin>>tt;
    while(tt--){
        int n, k;
        cin>>n>>k;
        int r[n];
        vector<int> q;
        for(int i = 0;i < n; i++) {
            int val;
            cin>>val;
            q.push_back(val);
        }
        sort(q.begin(), q.end());
        int cnt = 0;
        for(int i = 0;i < n; i++) cin>>r[i];
        for(int index = 0; index < n; index++){
            if(r[index] >= k) continue;
            int _sum = r[index];
            for(int i = 0; i< q.size(); i++){
                if(r[index] + q[i] <= k){
                    q.erase(q.begin() + i);
                    cnt++;
                }
            } 
        }
        cout<<cnt<<endl;
    }
}
