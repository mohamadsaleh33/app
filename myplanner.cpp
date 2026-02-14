#include"myplanner.h"
#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
#include<fstream>
using namespace std;




void Class::collectInfo()
{
	cout << "Enter number of classes: ";
	cin >> numClasses;
	cout << "Enter number of days: ";
	cin >> numDays;
	cout << "Enter class names:" << endl;
	className.resize(numClasses);
	cin.ignore();
	for (int i = 0; i < numClasses; i++) {
		cout << "class " << i + 1 << ": ";
		getline(cin, className[i]);
	}
	
	cout << "Enter the time for each of your classes" << endl;
	classDays.resize(numClasses);
	for (int i = 0; i < numClasses; i++) {
		cout << className[i] << ":";
		getline(cin, classDays[i]);
	}
	
}




void Class::displayClassInfo(ofstream& ofs)
{
	ofs << "\n----- Class Information -----\n";

	ofs << "Number of classes: " << numClasses << endl;
	ofs << "Number of days:    " << numDays << endl;

	ofs << "schedule: "<<endl;
	for (int i = 0; i < numClasses; i++)
	{
		ofs << className[i] << ": "<< classDays[i] << endl;
	}
	ofs << endl;

	ofs << "-----------------------------\n";

}








void Work::collectInfo()
{
	cout << "How many days of work do you have: ";
	cin >> numDays;
	cin.ignore();

	workDays.resize(numDays);
	for (int i = 0; i < numDays; i++) {
		cout << "Day " << i + 1 << ": ";
		getline(cin, workDays[i]);
	}
	cout << "Enter the schedule for each day:" << endl;
	
	schedule.resize(numDays);

	for (int i = 0; i < numDays; i++) {
		cout << workDays[i] << ": ";
		getline(cin, schedule[i]);
	}
}

void Work::displayClassInfo(ofstream& ofs)
{
	ofs << "\n----- Work Schedule -----\n";
	ofs << "Days working: " << numDays<<endl;
	ofs << "Schedule: " << endl;
	for (int i = 0; i < numDays; i++) {
		ofs << workDays[i]<< ": ";
		ofs << schedule[i] << endl;
	}
	ofs << endl;
	ofs << "-----------------------------\n";

}