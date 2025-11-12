#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;
    int x;

    while (true) {
        cin >> x;
        if (x < 0) break;  //
        v.push_back(x);
    }

    int evenCount = 0, oddCount = 0;

    for (int i = 0; i < v.size(); i++) {
        if (v[i] % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }

    cout << "Even=" << evenCount << endl;
    cout << "Odd=" << oddCount << endl;

    return 0;
}