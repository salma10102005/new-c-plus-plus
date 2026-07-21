#include<iostream>
using namespace std;
#include<algorithm>
int main()
{
    int a,b,c;
    cin >> a >> b >> c;
    cout << max({a, b, c}) << endl;
    cout << min({a, b, c}) << endl ;
    swap(a,b);
    cout << a << " " << b << endl;
    return 0;

}