#include "sectors.h"
#include "system.h"
#include "structs.h"
#include <iostream>
#include <vector>
#include <string>
#include <ctime>
#include <limits>

using namespace std;

int main() {
	srand(time(0));
	int money = 1000;
	int day = 1;
	int toys = 0;
	float multiplier = 0;
	bool won = false;
	vector <string> l = { "New game","Load game","Exit" };
	int g = menu(l, "SANTA WORKSHOP");

	switch (g) {
	case 1: {
		system("cls");
		cout << "----------------------" << endl;
		cout << "    SANTA WORKSHOP    " << endl;
		cout << "----------------------" << endl << endl;
		cout << "Santa needs your help." << endl;
		cout << "He needs to produce 10.000 gift by the 25th of December" << endl << endl;
		cout << "Press enter and start helping him." << endl;
		cin.get();
		system("cls");
		break;
	}
	case 2: {
		if (load(money, toys, day)) {
			break;
		}
		else {
			cout << "No game saved" << endl;
			cout << "(Press enter to start new game)" << endl;
			cin.get();
			system("cls");
			int money = 1000;
			int day = 1;
			int toys = 0;
			break;
		}
		break;
	}
	case 3: {
		return 0;
	}
	}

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
		vector <string> m = { "Factory Efficiency","Elf managment","Machine managment","Materials managment","Next day" };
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
		events(money, toys, multiplier);

		int effMax = 0;
		int effT = eff("Toy maker");
		int effE = eff("Engineer");
		int effA = eff("Assembler");
		int effP = eff("Packer");
		effMax = effT;
		if (effMax > effE) {
			effMax = effE;
		}
		if (effMax > effA) {
			effMax = effA;
		}
		if (effMax > effP) {
			effMax = effP;
		}
		int matMax = materials.wood;
		if (matMax > materials.electronic) {
			matMax = materials.electronic;
		}
		if (matMax > materials.boxes) {
			matMax = materials.boxes;
		}
		if (effMax > matMax) {
			toys += (matMax * multiplier);
			materials.wood -= (matMax * multiplier);
			materials.electronic -= (matMax * multiplier);
			materials.boxes -= (matMax * multiplier);
			money += matMax(matMax * multiplier);
		}
		else if (effMax <= matMax) {
			toys += (effMax * multiplier);
			materials.wood -= (effMax * multiplier);
			materials.electronic -= (effMax * multiplier);
			materials.boxes -= (effMax * multiplier);
			money += (effMax * multiplier);
		}
		if (toys >= 10000) {
			won = true;
		}

		if (day == 24 ||  won) {
			system("cls");
			break;
		}
		day++;
		save(money, toys, day);
	}
	if (won) {
		cout << "---------------------" << endl;
		cout << " YOU SAVED CHRISTMAS " << endl;
		cout << "---------------------" << endl << endl;
		cout << "Toys: " << toys << endl;
		cout << "Money: " << money << "$" << endl;
		cout << "Elves: " << elf.size() << endl;
		cout << "Machines: " << machine.size() << endl;
		cout << "---------------------" << endl << endl;
		cout << "Press enter and enjoy Christams!" << endl;
		cin.get();
		return 0;
	}
	else if (!won) {
		cout << "--------------------------" << endl;
		cout << " YOU DIDN'T SAVE CHRISTMAS" << endl;
		cout << "--------------------------" << endl << endl;
		cout << "Toys: " << toys <<"/10.000" << endl;
		cout << "Money: " << money << "$" << endl;
		cout << "Elves: " << elf.size() << endl;
		cout << "Machines: " << machine.size() << endl;
		cout << "---------------------" << endl << endl;
		cout << "Press enter to exit" << endl;
		cin.get();
		return 0;
	}
}