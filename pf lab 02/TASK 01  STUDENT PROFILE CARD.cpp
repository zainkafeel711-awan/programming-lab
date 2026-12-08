/*
*Lab:   task #1
*NAME:  Zain ul Abideen
*rollno: SE-09-26
*PURPOSE:  Sutdent record card.
*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
	string Full_name;
	string Roll_no;
	int age;
	double CGPA;
	char section ;
	
	cout << "Full name\t:";
	getline(cin, Full_name);
	cout << "Roll_no\t\t:";
	cin >> Roll_no ;
	cout << "age\t\t:";
	cin >> age ;
	cout <<"CGPA\t\t:" ;
	cin >> CGPA ;
	cout << "Section\t\t:" ;
	cin >> section ;
	cout  << "" << endl;
	cout << "========= STUDENT RECORD =========\n";
	cout << "Name\t : " << Full_name << endl;
	cout << "Rollno\t : " << Roll_no << endl;
	cout << "age\t : " << age << endl;
	cout << "CGPA\t : " << CGPA << endl;
	cout << "Section\t : " << section << endl;
	cout << "====================================\n";
	return 0;
	}
