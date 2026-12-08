/*
*Lab:   task #2
*NAME:  Zain ul Abideen
*rollno: SE-09-26
*PURPOSE:  size of data types
*/
#include <iostream>
using namespace std;
int main ()
{
	cout << "Data type\tBytes\tExample\n";
	cout << "---------\t-----\t-------\n";
	cout << "char\t\t" <<sizeof(char) <<"\ttrue\n";
	cout << "bool\t\t" <<sizeof(bool) <<"\tA\n";
	cout << "int\t\t" << sizeof(int) <<"\t19\n";
	cout << "float\t\t" << sizeof(float) << "\t3.5\n";
	cout << "double\t\t" << sizeof(double) << "\t3.14159\n";
	cout << "long long \t" << sizeof(long long) <<"\t9000000000\n";
	return 0;
}
