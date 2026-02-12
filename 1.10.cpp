#include <iostream>
using namespace std;
int main() 
{
    int n,t=0,i;

    cout << "Toog ogno uu" << endl;
    cin >> n;
    for (i=2; i<=n/2; i++)
     {
      if (n % i == 0){
        t++;
      }

    }
    if (t == 0){
        cout << "anhnii too bish";
    }
    else {
        cout << "anhnii too";
    }
    return 0;
}