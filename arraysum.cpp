
   #include <iostream>
using namespace std;
int main() {
    int N;
     cin>>N;
    int myarr[N];
    for(int i=0;i<N;i++){
        cin>>myarr[i];
    }
    cout<<"first two element sum"<<myarr[0]+myarr[1]<<endl;
    cout<<"laast two element sum"<<myarr[N-2]+myarr[N-1]<<endl;
   
}

#include <iostream>
using namespace std;

int main() {
    int N, even = 0, odd = 0;

    cin >> N;

    int arr[N];

    for (int i = 0; i < N; i++) {
        cin >> arr[i];

        if (arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    if (even > odd)
        cout <<"even no"<<" " <<even << endl;
    else
        cout<<"odd no"<<" " << odd << endl;

    return 0;
}
