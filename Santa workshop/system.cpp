#include "structs.h"
#include "system.h"
#include <iostream>
#include <conio.h>
#include <string>
#include <vector>
#include <sstream>
#include <fstream>

using namespace std;

const string f = "santaWorkshop.txt";

bool load(int &money, int &toys, int &day) {
	ifstream file(f);
	if (!file.is_open()) {
		return false;
	}

	string line;
	if (getline(file , line)) {
		stringstream ss(line);
		string name;
		string type;
		string level;
		while (getline(ss, name, ';') && !name.empty()) {
			getline(ss, type, ';');
			getline(ss, level, ';');
			ELF c;
			c.name = name;
			c.type = type;
			c.level = stoi(level);
			elf.push_back(c);
		}
	}
	if (getline(file, line)) {
		stringstream ss(line);
		string name;
		string type;
		string level;
		while (getline(ss, name, ';') && !name.empty()) {
			getline(ss, type, ';');
			getline(ss, level, ';');
			MACHINE c;
			c.name = name;
			c.type = type;
			c.level = stoi(level);
			machine.push_back(c);
		}
	}
	if (getline(file, line)) {
		stringstream ss(line);
		string wood;
		string electronic;
		string boxes;
		getline(ss, wood, ';');
		getline(ss, electronic, ';');
		getline(ss, boxes, ';');
		materials.wood = stoi(wood);
		materials.electronic = stoi(electronic);
		materials.boxes = stoi(boxes);
	}
	if (getline(file, line)) {
		stringstream ss(line);
		string moneyT;
		string daysT;
		string toysT;
		getline(ss, moneyT, ';');
		getline(ss, toysT, ';');
		getline(ss, daysT, ';');
		money = stoi(moneyT);
		toys = stoi(toysT);
		day = stoi(daysT);
	}
	file.close();
	return true;
}

void save(int money, int toys, int day) {
	ofstream file(f);
	if (!file.is_open()) {
		return;
	}
	for (int i = 0; i < elf.size();i++) {
		file << elf[i].name << ";" << elf[i].type << ";" << elf[i].level << ";";
	}
	file << endl;
	for (int i = 0;i < machine.size();i++) {
		file << machine[i].name << ";" << machine[i].type << ";" << machine[i].level << ";";
	}
	file << endl;
	file << materials.wood<<";" << materials.electronic << ";" << materials.boxes << ";" << endl;
	file << money << ";" << toys << ";" << day << ";" << endl;
	file.close();
}

int inputControl(int min, int max) {
	int input;
	while (true) {
		cin >> input;
		if (cin.fail()) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Insert a valid action" << endl;
			continue;
		}
		else if (input < min || input > max) {
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Insert a valid action" << endl;
			continue;
		}
		else {
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			return input;
		}
	}
}

int menu(vector <string> s, string t, string message) {
	int selected = 0;
	while (true) {
		if (t != "") {
			for (int i = 0; i < (t.length() + 4);i++) {
				cout << "-";
			}
			cout << endl;
			cout << "  " << t << endl;
			for (int i = 0; i < (t.length() + 4);i++) {
				cout << "-";
			}
		}
		cout << endl << endl;
		for (int i = 0;i < s.size();i++) {
			if (i == selected) {
				cout << "\033[106;30m";
				cout << "  " << s[i] << "  ";
				cout << "\033[0m" << endl;
			}
			else {
				cout << " " << s[i] << endl;
			}
		}
		if (message != "") {
			cout << endl << "  " << message << endl;
		}

		int n = _getch();
		if (n == 13) {

			system("cls");
			return selected + 1;
		}
		if (n == 224) {
			n = _getch();
			if (n == 72) {
				if (selected > 0) {
					selected--;
				}
			}
			else if (n == 80) {
				if (selected < (s.size() - 1)) {
					selected++;
				}
			}
		}
		system("cls");
	}
}

int select(vector <string> s) {
	int selected = 0;
	while (true) {
		for (int i = 0;i < s.size();i++) {
			if (i == selected) {
				cout << "\033[106;30m";
				cout << "  " << s[i] << "  ";
				cout << "\033[0m" << endl;
			}
			else {
				cout << " " << s[i] << endl;
			}
		}
		int n = _getch();
		if (n == 13) {

			system("cls");
			return selected + 1;
		}
		if (n == 224) {
			n = _getch();
			if (n == 72) {
				if (selected > 0) {
					selected--;
				}
			}
			else if (n == 80) {
				if (selected < (s.size() - 1)) {
					selected++;
				}
			}
		}
		system("cls");
	}
}

void clear() {
	cout <<endl<< "(Press enter to continue)" << endl;
	cin.get();
	system("cls");
}