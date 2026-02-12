#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;   // hereglegchees husnegtiin hemjeesiig avna 

    int a[n][m];
    int t = 0;

    for (int i = 0; i < n; i++) { // husnegtiin elmentuudiig avna
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
            if (a[i][j] % 2 == 0) { //utga avch baih yavcdaa tuhain elementiig tegsh uguig shalgaad toolno
                t++;
            }
        }
    }

    cout << t << " tegsh too baina";
    return 0;
}
