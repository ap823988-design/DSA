#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;
    cin>>N;
 for(int i=0;i<N;i++){
     int M;
     cin>>M;
     int arr[M];
        for(int j=0;j<M;j++){
            cin>>arr[j];
        }
        int mini=1e9;
        for(int j=0;j<M;j++){
            if(arr[j]< mini)
            mini=arr[j];
            
        }
        int maxi=-1;
        for(int j=0;j<M;j++){
            if(arr[j]> maxi)
            maxi=arr[j];
            
        }
        cout<<mini<<" "<<maxi<<" ";
       
        int total=accumulate(arr,arr+M,0);
        
         double average=  total/M*1.0;
            cout<<" "<<average;
        
        cout<<" "<<total<<endl;
}
}