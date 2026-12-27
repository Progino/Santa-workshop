#pragma once
#include <string>
#include <vector>

using namespace std;

void save(int money,int toys,int day);

bool load(int &money,int &toys,int &day);

int inputControl(int min, int max);

int menu(vector <string> s, string t, string message = "");

int select(vector <string> s);

void clear();