/*
purpose of this project is o create a program that helps a student with time managment and give them plans/schedules/advices....
*/

#include <iostream>
#include <fstream>
#include <vector>
#include"myplanner.h"

using namespace	std;


int main() {
	Class myClasses;
	Work myWork;
	ofstream ofs("myplanner.txt");

	cout << "						MyPlanner					" << endl;


	myClasses.collectInfo();
	myClasses.displayClassInfo(ofs);

	myWork.collectInfo();
	myWork.displayClassInfo(ofs);

	system("pause");
	return 0;
}


