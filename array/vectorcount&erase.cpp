#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<int> arr(N);

    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    int count1 = count(arr.begin(), arr.end(), 1);
    cout<<count1<<endl;
    arr.erase(arr.begin()+count1-1);
    for (int i = 0; i < N-1; i++) {
        
            cout << arr[i] << " ";
    }

    return 0;
}