#include <iostream>
using namespace std;
int main()
{
    int n,s,m;
    float a;
    cout << "N too oruulna uu" << endl;
    cin >> n;
    s=0;
    a=1;
    for (int i=1; i<=n; i++){
        cout << i << "-r too oruul: ";
        cin >> m;
        s=s+m;
        a=a*m;
    }
    
    cout << "sum = " << s << endl;
    cout << "mult = " << a;
    return 0;
}