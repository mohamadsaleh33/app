#include <iostream>
#include<vector>
#include <fstream>


using namespace std;
#ifndef myPlanner_H
#define myPlanner_H

class Class {
private:
	int numClasses;
	int numDays;
	vector <string> classDays;
	vector <string> className;


public:
	
	void displayClassInfo(ofstream& ofs);
	void collectInfo();
};




class Work {

private:
	int numDays;
	vector<string> schedule;
	vector<string> workDays;


public:
	void displayClassInfo(ofstream& ofs);
	void collectInfo();
	
};

class meTime {

private:




};



#endif






