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
       (*this).roll = roll;
       //this-> roll;
        (*this).clas = clas;
        (*this).gpa = gpa;
    }
};
int main()
{
 
    Student rahim (45, 5, 4.50);
    Student rakib(50 , 7, 3.80);
    cout << rahim.roll << " " << rahim.clas << rahim.gpa << endl;
    return 0;
}