#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> numbers;
    int x;
    for(int i=0; i<n; i++) {
        cin>>x;
        if (x%2==0) {
            x=x/2;6
        }else {
            x=x*2;
        }
        numbers.push_back(x);
    }
    for(int i=n-1; i>=0; --i) {
        cout << numbers.at(i);
    }return 0;
}
