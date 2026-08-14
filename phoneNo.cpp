// valid and invalid phone no of 5 digit 
#include <iostream>

using namespace std;

int main() {
    float N,X,T;
    cin >>N>>X;
    T=N*X;
   if (T>=10000 && T<=99999)
       cout<<"yes";
       else
       cout<<"invalid";






    return 0;
}