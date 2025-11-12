#include <iostream>
#include <vector>
using namespace std;
int main() {
    int r, c;
    cin >> r >> c;

    vector<vector<int> >a(r, vector<int>(c));
    vector<vector<int> >b(r, vector<int>(c));
    vector<vector<int> >sum(r, vector<int>(c));


    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> a[i][j];
        }
    }


    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> b[i][j];
        }
    }


    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }


    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cout << sum[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
