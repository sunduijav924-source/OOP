#include <iostream>
using namespace std;
int main()
{
    int n,s;
    float a;
    cout << "N too oruulna uu" << endl;
    cin >> n;
    s=0;
    for (int i=1; i<=n; i++){
        s=s+i;
    }
    a = (float)s / n;
    cout << "sum = " << s << endl;
    cout << "avg = " << a;
    return 0;
}