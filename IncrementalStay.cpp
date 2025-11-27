#include<bits/stdc++.h>
using namespace std;
int main(){
	int tt;
	cin>>tt;
	while(tt--){
		int n;
		cin>>n;
		int arr[2*n];
		for(int i = 0; i < 2*n; i++){
			cin>>arr[i];
		}
		int end = arr[2*n - 1];
		for(int k = 1; k <= 2*n; ++k){
			int n_i = 0;
			int stay = 0;
			for(int time = 0; time <= end; time++){
				stay += n_i;
				if(n_i < k) ++n_i;
			}
			cout<<stay<<" ";
		}
		cout<<endl;
	}
	return 0;
}
