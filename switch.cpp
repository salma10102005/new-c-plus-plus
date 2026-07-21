#include<iostream>
using namespace std;
int main()
{
    int day;
    cin >> day; 
    switch(day)
    {
        case 1:
            cout << "saturday\n";
            break;
        case 2:
            cout << "Monday\n";
            break;
        case 3:
            cout << "Tuesday\n";
            break ;
        default :
            cout << "wrong day\n";
    }
return 0;
}