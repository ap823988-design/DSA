#include<bits/stdc++.h>
using namespace std;
int main(){
    
     int M;
     cin>>M;
     int arr[M];
        for(int j=0;j<M;j++){
            cin>>arr[j];
        }
        sort(arr, arr + M, greater<int>());
       
        int total=accumulate(arr,arr+5,0);
        cout<<total<<endl;
         for (int j = M- 5; j< M; j++) {
        cout << arr[j] << " ";
        
    }
        
        
        
}
