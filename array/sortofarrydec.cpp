#include <bits/stdc++.h>
using namespace std;

int main() {
    int M;
    cin >> M;

    int arr[M];

    for (int j = 0; j < M; j++) {
        cin >> arr[j];
    }

    sort(arr, arr + M, greater<int>());

    for (int j = 0; j < M; j++) {
        cout << arr[j] << " ";
    }

    return 0;
}