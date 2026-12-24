#include "sectors.h"
#include "structs.h"
#include "system.h"
#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector <MACHINE> machine;

void machineMenu(int& money) {
	while (true) {
		vector <string> m = { "View all machines","Buy machines","Upgrade machine","Exit" };
		vector <string> name = { "Wood carver(75$)","Soldering station(95$)","Screwdriver arm(80$)","Auto-wrapper(60$)","Exit" };
		int a = menu(m, "MACHINES");
		switch (a) {
		case 1: {
			system("cls");
			if (machine.empty()) {
				cout << "No machines yet" << endl;
				cout << "Press enter to continue)" << endl;
				cin.get();
				system("cls");
				break;
			}
			cout << "--------------------" << endl;
			cout << "    ALL MACHINES    " << endl;
			cout << "--------------------" << endl << endl;
			for (int i = 0;i < machine.size();i++) {
				cout << " " << machine[i].name << " level: " << machine[i].level << endl;
			}
			cout << endl << "(Press enter to exit)" << endl;
			cin.get();
			system("cls");
			break;
		}
		case 2: {
			while (true) {
				bool exit = false;
				int b = menu(name, "BUY MACHINES");
				switch (b) {
				case 1: {
					if (money < 75) {
						cout << "Not enough money" << endl;
						cout << "(Press enter to exit)" << endl;
						cin.get();
						system("cls");
						break;
					}
					MACHINE mac;
					mac.type = "Toy maker";
					mac.number = machine.size();
					mac.name = "Wood carver";
					mac.level = 1;
					machine.push_back(mac);
					system("cls");
					money -= 75;
					cout << "---------------" << endl;
					cout << "  NEW MACHINE  " << endl;
					cout << "---------------" << endl << endl;
					cout << mac.name << endl;
					cout << "Level: " << mac.level << endl;
					cout << endl << "(Press enter to continue)" << endl;
					cin.get();
					system("cls");
					break;
				}
				case 2: {
					if (money < 95) {
						cout << "Not enough money" << endl;
						cout << "(Press enter to exit)" << endl;
						cin.get();
						system("cls");
						break;
					}
					MACHINE mac;
					mac.type = "Engineer";
					mac.number = machine.size();
					mac.name = "Soldering station";
					mac.level = 1;
					machine.push_back(mac);
					system("cls");
					money -= 95;
					cout << "---------------" << endl;
					cout << "  NEW MACHINE  " << endl;
					cout << "---------------" << endl << endl;
					cout << mac.name << endl;
					cout << "Level: " << mac.level << endl;
					cout << endl << "(Press enter to continue)" << endl;
					cin.get();
					system("cls");
					break;
					break;
				}
				case 3: {
					if (money < 80) {
						cout << "Not enough money" << endl;
						cout << "(Press enter to exit)" << endl;
						cin.get();
						system("cls");
						break;
					}
					MACHINE mac;
					mac.type = "Assembler";
					mac.number = machine.size();
					mac.name = "Screwdriver arm";
					mac.level = 1;
					machine.push_back(mac);
					system("cls");
					money -= 80;
					cout << "---------------" << endl;
					cout << "  NEW MACHINE  " << endl;
					cout << "---------------" << endl << endl;
					cout << mac.name << endl;
					cout << "Level: " << mac.level << endl;
					cout << endl << "(Press enter to continue)" << endl;
					cin.get();
					system("cls");
					break;
					break;
				}
				case 4: {
					if (money < 60) {
						cout << "Not enough money" << endl;
						cout << "(Press enter to exit)" << endl;
						cin.get();
						system("cls");
						break;
					}
					MACHINE mac;
					mac.type = "Packer";
					mac.number = machine.size();
					mac.name = "Auto-wrapper";
					mac.level = 1;
					machine.push_back(mac);
					system("cls");
					money -= 60;
					cout << "---------------" << endl;
					cout << "  NEW MACHINE  " << endl;
					cout << "---------------" << endl << endl;
					cout << mac.name << endl;
					cout << "Level: " << mac.level << endl;
					cout << endl << "(Press enter to continue)" << endl;
					cin.get();
					system("cls");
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
			if (machine.empty()) {
				cout <<endl << "No machine to upgrade" << endl;
				cout << "(Press enter to continue)" << endl;
				cin.get();
				system("cls");
				break;
			}
			while (true) {
				system("cls");
				vector <string> upgrade;
				for (int i = 0;i < machine.size(); i++) {
					string u;
					u = machine[i].name + " level: " + to_string(machine[i].level);
					if (machine[i].level == 1) {
						u = u + " (30$)";
					}
					else if (machine[i].level == 2) {
						u = u + " (50$)";
					}
					else if (machine[i].level == 3) {
						u = u + " (80$)";
					}
					else if (machine[i].level == 4) {
						u = u + " (120$)";
					}
					else if (machine[i].level == 5) {
						u = u + " (MAX LEVEL)";
					}
					upgrade.push_back(u);
				}
				upgrade.push_back("Exit");
			
				int b = menu(upgrade, "UPGRADE") - 1;
				if (b == machine.size()) {
					system("cls");
					break;
				}
				if (machine[b].level == 1) {
					if (money < 30) {
						cout << "Not enough money" << endl;
						cout << "(Press enter to continue)" << endl;
						cin.get();
						system("cls");
						continue;
					}
					else {
						machine[b].level++;
						money -= 30;
						continue;
					}
				}
				else if (machine[b].level == 2) {
					if (money < 50) {
						cout << "Not enough money" << endl;
						cout << "(Press enter to continue)" << endl;
						cin.get();
						system("cls");
						continue;
					}
					else {
						machine[b].level++;
						money -= 50;
						continue;
					}
				}
				else if (machine[b].level == 3) {
					if (money < 80) {
						cout << "Not enough money" << endl;
						cout << "(Press enter to continue)" << endl;
						cin.get();
						system("cls");
						continue;
					}
					else {
						machine[b].level++;
						money -= 80;
						continue;
					}
				}
				else if (machine[b].level == 4) {
					if (money < 120) {
						cout << "Not enough money" << endl;
						cout << "(Press enter to continue)" << endl;
						cin.get();
						system("cls");
						continue;
					}
					else {
						machine[b].level++;
						money -= 120;
						continue;
					}
				}
				else if (machine[b].level == 1) {
						system("cls");
						continue;
				}
			}
			break;
		}
		case 4: {
			system("cls");
			return;
		}
		}
	}
}