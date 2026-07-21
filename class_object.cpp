#include<bits/stdc++.h>
using namespace std;
class Student
{
    public :
    char name[100];
    int roll;
    double gpa;

};
int main()
{
    Student a;
    a.roll = 10;
    a.gpa = 4.24;
    char temp[100] = " ummey salma";
    strcpy(a.name, temp);
    cout << a.name << endl << a.gpa << endl << a.roll << endl ;

    return 0;
}