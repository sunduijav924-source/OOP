#include <iostream>
using namespace std;

double average(int arr[][100], int n, int m) { // hereglegchiin oruulj irsen utgaaar dundajiig oloh function
    int sum = 0;

    for (int i = 0; i < n; i++) { // niilberiig olno 
        for (int j = 0; j < m; j++) {
            sum += arr[i][j];
        }
    }
    return (double)sum / (n * m); // hamgiin suuld avg utgiig butsaana, niilber ni sum, elementuudiin niilber ni n*m gej uzev
}
int main() {
    int n, m;
    cin >> n >> m;
    int a[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    cout << average(a, n, m);
    return 0;
}
