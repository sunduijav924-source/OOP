#include <iostream>
using namespace std;
int main() {
    cout << "a,b,c toonuud oruulna uu"; 
    double a, b, c, max; // double a, b, c, max;  // a, b, c toonuud, max ni hamgiin ih toog hadgalna.
    cin >> a >> b >> c;  // a, b, c
    max = a;
    if (a > b && a > c) // shuud a ih bol shalgaj baigaa
    {
        cout << "max = " << a; // unen bol a ni max baina gej haruulna
        return 0;

    }
    else if (b > a && b > c) //  shuud b ih bol shalgaj baigaa
    {
        cout << "max =  " << b; // b ni max baina gej haruulna
        return 0;}

    else if (c > a && c > b)  // shuud c ih bol shalgaj baigaa
    {
       cout << "max =  " << c; // c ni max baina gej haruulna
       return 0;
    }    
    

}