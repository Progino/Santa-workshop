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
		vector <string> m = { "View all machines","Buy machines","Upgrade machine","Sell machines","Exit"};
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
				int b = menu(name, "BUY MACHINES | MONEY: "+ to_string(money) + "$");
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
						u = u + " 50 gifts (30$)";
					}
					else if (machine[i].level == 2) {
						u = u + " 80 gifts (50$)";
					}
					else if (machine[i].level == 3) {
						u = u + " 120 gifts (80$)";
					}
					else if (machine[i].level == 4) {
						u = u + " 180 gifts (120$)";
					}
					else if (machine[i].level == 5) {
						u = u + " (MAX LEVEL)";
					}
					upgrade.push_back(u);
				}
				upgrade.push_back("Exit");
			
				int b = menu(upgrade, "UPGRADE | MONEY: " + to_string(money) + "$") - 1;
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
				else if (machine[b].level == 5) {
						system("cls");
						continue;
				}
			}
			break;
		}
		case 4: {
			if (machine.empty()) {
				system("cls");
				cout << "No machine to sell" << endl;
				cout << "(Press enter to continue" << endl;
				cin.get();
				system("cls");
				break;
			}
			while (true) {
				vector <string> mac;
				for (int i = 0;i < machine.size();i++) {
					mac.push_back(machine[i].name);
				}
				mac.push_back("Exit");
			
				system("cls");
				int b = menu(mac, "SELL MACHINES | MONEY: " + to_string(money) +"$") - 1;
				if (b == mac.size() - 1) {
					system("cls");
					break;
				}
				if (machine[b].type == "Toy maker") {
					if (machine[b].level == 1) {
						money += 75;
					}
					else if (machine[b].level == 2) {
						money += 105;
					}
					else if (machine[b].level == 3) {
						money += 155;
					}
					else if (machine[b].level == 4) {
						money += 235;
					}
					else if (machine[b].level == 5) {
						money += 355;
					}
				}
				else if (machine[b].type == "Engineer") {
					if (machine[b].level == 1) {
						money += 95;
					}
					else if (machine[b].level == 2) {
						money += 125;
					}
					else if (machine[b].level == 3) {
						money += 175;
					}
					else if (machine[b].level == 4) {
						money += 255;
					}
					else if (machine[b].level == 5) {
						money += 375;
					}
				}
				else if (machine[b].type == "Assembler") {
					if (machine[b].level == 1) {
						money += 80;
					}
					else if (machine[b].level == 2) {
						money += 110;
					}
					else if (machine[b].level == 3) {
						money += 160;
					}
					else if (machine[b].level == 4) {
						money += 240;
					}
					else if (machine[b].level == 5) {
						money += 360;
					}
				}
				else if (machine[b].type == "Packer") {
					if (machine[b].level == 1) {
						money += 60;
					}
					else if (machine[b].level == 2) {
						money += 90;
					}
					else if (machine[b].level == 3) {
						money += 140;
					}
					else if (machine[b].level == 4) {
						money += 220;
					}
					else if (machine[b].level == 5) {
						money += 340;
					}
				}
				machine.erase(machine.begin() + b);
			}
			system("cls");
			break;
		}
		case 5: {
			system("cls");
			return;
		}
		}
	}
}