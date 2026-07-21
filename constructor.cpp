#include<bits/stdc++.h>
using namespace std;
class Student 
{
    public :
    int roll; 
    int clas; 
    double gpa ;
    Student( int r, int c, int g)
    {
        roll = r;
        clas = c;
        gpa = g;
    }
};
int main()
{
 
    Student rahim (45, 5, 4.50);
    Student rakib(50 , 7, 3.80);
    cout << rahim.roll << " " << rahim.clas << rahim.gpa << endl;
    return 0;
}