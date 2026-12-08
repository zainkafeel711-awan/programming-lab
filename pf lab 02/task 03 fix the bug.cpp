/*
*Lab:   task #3
*NAME:  Zain ul Abideen
*rollno: 26-SE-09
*PURPOSE:  Fix 5 BUG 
*/
#include <iostream>
using namespace std;
int main()
{
	const int PASS_MARKS = 50; //bug 05 constant value can't be changed once it is declared.
    int frist_Quiz = 18; // bug 01 a variable name can't start with integer
	char grade = 'B'; //bug 02 the character was written in "".
	float cgpa = 3.45; //bug 03 float is used for decimal not int use here.
    int semester = 1; //bug 04 variable semester was not declare and intialize.                                                                              
    
    cout << "Quiz 1\t\t: " << frist_Quiz << endl;
    cout << "Grade\t\t: " << grade << endl;
    cout << "CGPA \t\t: " << cgpa << endl;
    cout << "Pass marks\t: " << PASS_MARKS << endl;
    cout << "Semester \t: " << semester << endl;
    return 0;

}
