#include "structs.h"
#include "system.h"
#include <iostream>
#include <vector>
#include <string>

using namespace std;

MATERIALS materials;


void materialsMenu(int &money) {
	vector <string> m = { "View warehouse","Buy materials","Exit" };
	vector <string> b = { "Wood and plastic +100 (10$)","Electronic parts +100 (15$)","Boxes and Wrappings +100 (5$)","Full pack +100 (30$)","Exit" };
	while (true) {
		system("cls");
		int a = menu(m, "MATERIALS");

		switch (a) {
		case 1: {
			cout << "---------------" << endl;
			cout << "   WAREHOUSE   " << endl;
			cout << "---------------" << endl << endl;
			cout << "Wood and plastic   : " << materials.wood << endl;
			cout << "Elecrtonic parts   : " << materials.electronic << endl;
			cout << "Boxes and Wrappings: " << materials.boxes << endl;
			cout << endl << "(Press enter to exit)" << endl;
			cin.get();
			system("cls");
			break;
 		}
		case 2: {
			bool exit = false;
			while (true) {
				system("cls");
				int c = menu(b, "BUY MATERIALS | MONEY: " + to_string(money) + "$");
				switch (c) {
				case 1: {
					if (money < 10) {
						system("cls");
						cout << "Not enough money" << endl;
						cout << "(Press enter to continue)" << endl;
						cin.get();
						continue;
					}
					money -= 10;
					materials.wood += 100;
					break;
				}
				case 2: {
					if (money < 15) {
						system("cls");
						cout << "Not enough money" << endl;
						cout << "(Press enter to continue)" << endl;
						cin.get();
						continue;
					}
					money -= 15;
					materials.electronic += 100;
					break;
				}
				case 3: {
					if (money < 5) {
						system("cls");
						cout << "Not enough money" << endl;
						cout << "(Press enter to continue)" << endl;
						cin.get();
						continue;
					}
					money -= 5;
					materials.boxes += 100;
					break;
				}
				case 4: {
					if (money < 30) {
						system("cls");
						cout << "Not enough money" << endl;
						cout << "(Press enter to continue)" << endl;
						cin.get();
						continue;
					}
					money -= 30;
					materials.wood += 100;
					materials.electronic += 100;
					materials.boxes += 100;
					break;
				}
				case 5: {
					system("cls");
					exit = true;
					break;
				}
				}
				if (exit) {
					break;
				}
			}
			break;
		}
		case 3: {
			system("cls");
			return;
		}
		}
	}
}


