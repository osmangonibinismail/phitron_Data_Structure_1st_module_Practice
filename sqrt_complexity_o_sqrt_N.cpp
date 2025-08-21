#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    for(int i = 1; i <= sqrt(n); i++){ //sqrt(n) avn i*i dieh o kora jai
        if(n%i == 0){
            cout << i << " " << n/i << " ";
        }
    }
    return 0;
}