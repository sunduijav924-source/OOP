#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Too oruulna uu:";
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++) 
    {
        cout << i << "-r element";
        cin >> a[i];
    }

    for (int i=0; i < n - 1; i++)
    {
        int max_idx = i;
        for(int j=i+1; j<n; j++)
        {
            if (a[max_idx] < a[j]) {
                max_idx = j;
            } 
        }
        int c;
        
        c = a[i];
        a[i] = a[max_idx];
        a[max_idx] = c;
    }
     cout << a[0] << "max element baina" << endl;
     cout << a[n-1] << "min element baina" << endl;

    return 0;
}