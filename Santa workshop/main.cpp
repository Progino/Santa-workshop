#include "sectors.h"
#include "system.h"
#include <iostream>
#include <vector>
#include <string>
#include <ctime>
#include <limits>

using namespace std;
//show the toys/day, efficency and everything related

int main() {
	srand(time(0));
	int money = 500;
	int day = 1;
	int toys = 0;
	cout << "----------------------" << endl;
	cout << "    SANTA WORKSHOP    " << endl;
	cout << "----------------------" << endl << endl;
	cout << "Santa needs your help." << endl;
	cout << "He needs to produce 10.000 gift by the 25th of December" << endl << endl;
	cout << "Press enter and start helping him." << endl;
	cin.get();
	system("cls");

	while (true) {
		cout << "----------------" << endl;
		cout << "   DAY " << day << "/24" << endl;
		cout << "----------------" << endl << endl;
		cout << "Money:  " << money << endl;
		cout << "Toys made  " << toys << "/10.000" << endl << endl;
		cout << "(Pres enter to manage the workshop)" << endl;
		cin.get();
		system("cls");
		bool next = false;
		vector <string> m = { "Factory managment","Elf managment","Machine managment","Materials managment","Next day" };
		while (true) {
			int a = menu(m, "WORKSHOP");
			switch (a) {
			case 1: {
				factoryMenu(money);
				break;
			}
			case 2: {
				elfMenu(money);
				break;
			}
			case 3: {
				machineMenu(money);
				break;
			}
			case 4: {
				materialsMenu(money);
				break;
			}
			case 5: {
				next = true;
				break;
			}
			}
			if (next) {
				system("cls");
				break;
			}
		}

		if (day == 24) {
			system("cls");
			break;
		}
		day++;
	}
	//Final summary

	return 0;
}