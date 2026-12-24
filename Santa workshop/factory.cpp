#include "sectors.h"
#include "system.h"
#include "structs.h"
#include <iostream>
#include <vector>
#include <string>

using namespace std;



void factoryMenu(int& money) {
	vector <string> f = { "View depatments","Factory efficiency","Exit" };
	while (true) {
		int c = menu(f, "FACTORY");

		switch (c) {
		case 1: {
			vector <string> a = { "Toy workshop","Elettronics","Assembly","Packaging","Exit" };
			while (true) {
				int b = menu(a, "DEPARTMENTS");
				bool exit = false;

				switch (b) {
				case 1: {
					cout << "----------------" << endl;
					cout << "  TOY WORKSHOP  " << endl;
					cout << "----------------" << endl << endl;
					vector <ELF> dep;

					for (int i = 0; i < elf.size();i++) {
						if (elf[i].type == "Toy maker") {
							ELF c;
							c.type = "Toy maker";
							c.name = elf[i].name;
							c.level = elf[i].level;
							dep.push_back(c);
						}
					}
					cout << "WORKERS: " << endl;
					for (int i = 0;i < dep.size();i++) {
						cout << dep[i].name << " " << dep[i].level << endl;
					}
					//machines


					cout << endl << "EFFICIENCY: ";
					//for now only elves;
					int eff = 0;
					for (int i = 0;i < dep.size();i++) {
						if (dep[i].level == 1) {
							eff += 20;
						}
						else if (dep[i].level == 2) {
							eff += 25;
						}
						else if (dep[i].level == 3) {
							eff += 30;
						}
						else if (dep[i].level == 4) {
							eff += 40;
						}
						else if (dep[i].level == 5) {
							eff += 50;
						}
					}
					cout << eff;
					cout << endl << "(Press enter to continue)";
					cin.get();
					system("cls");
					break;
				}
				case 2: {
					cout << "-----------------" << endl;
					cout << "   ELETTRONICS   " << endl;
					cout << "-----------------" << endl << endl;
					vector <ELF> dep;

					for (int i = 0; i < elf.size();i++) {
						if (elf[i].type == "Engineer") {
							ELF c;
							c.type = "Engineer";
							c.name = elf[i].name;
							c.level = elf[i].level;
							dep.push_back(c);
						}
					}
					cout << "WORKERS: " << endl;
					for (int i = 0;i < dep.size();i++) {
						cout << dep[i].name << " " << dep[i].level << endl;
					}
					cout << endl << "EFFICIENCY: ";
					//for now only elves;
					int eff = 0;
					for (int i = 0;i < dep.size();i++) {
						if (dep[i].level = 1) {
							eff += 20;
						}
						else if (dep[i].level = 2) {
							eff += 25;
						}
						else if (dep[i].level = 3) {
							eff += 30;
						}
						else if (dep[i].level = 4) {
							eff += 40;
						}
						else if (dep[i].level = 5) {
							eff += 50;
						}
					}
					cout << eff;
					cout << endl << "(Press enter to continue)";
					cin.get();
					system("cls");
					break;
					break;
				}
				case 3: {
					cout << "----------------" << endl;
					cout << "    ASSEMBLY    " << endl;
					cout << "----------------" << endl << endl;
					vector <ELF> dep;

					for (int i = 0; i < elf.size();i++) {
						if (elf[i].type == "Assembler") {
							ELF c;
							c.type = "Assembler";
							c.name = elf[i].name;
							c.level = elf[i].level;
							dep.push_back(c);
						}
					}
					cout << "WORKERS: " << endl;
					for (int i = 0;i < dep.size();i++) {
						cout << dep[i].name << " " << dep[i].level << endl;
					}
					cout << endl << "EFFICIENCY: ";
					//for now only elves;
					int eff = 0;
					for (int i = 0;i < dep.size();i++) {
						if (dep[i].level = 1) {
							eff += 20;
						}
						else if (dep[i].level = 2) {
							eff += 25;
						}
						else if (dep[i].level = 3) {
							eff += 30;
						}
						else if (dep[i].level = 4) {
							eff += 40;
						}
						else if (dep[i].level = 5) {
							eff += 50;
						}
					}
					cout << eff;
					cout << endl << "(Press enter to continue)";
					cin.get();
					system("cls");
					break;
					break;
				}
				case 4: {
					cout << "----------------" << endl;
					cout << "    PACKAGING   " << endl;
					cout << "----------------" << endl << endl;
					vector <ELF> dep;

					for (int i = 0; i < elf.size();i++) {
						if (elf[i].type == "Packer") {
							ELF c;
							c.type = "Packer";
							c.name = elf[i].name;
							c.level = elf[i].level;
							dep.push_back(c);
						}
					}
					cout << "WORKERS: " << endl;
					for (int i = 0;i < dep.size();i++) {
						cout << dep[i].name << " level: " << dep[i].level << endl;
					}
					cout << endl << "EFFICIENCY: ";
					//for now only elves;
					int eff = 0;
					for (int i = 0;i < dep.size();i++) {
						if (dep[i].level == 1) {
							eff += 20;
						}
						else if (dep[i].level == 2) {
							eff += 25;
						}
						else if (dep[i].level == 3) {
							eff += 30;
						}
						else if (dep[i].level == 4) {
							eff += 40;
						}
						else if (dep[i].level == 5) {
							eff += 50;
						}
					}
					cout << eff;
					cout << endl << "(Press enter to continue)";
					cin.get();
					system("cls");
					break;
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
		case 2: {
			system("cls");
			cout << "--------------" << endl;
			cout << "  EFFICIENCY  " << endl;
			cout << "--------------" << endl << endl;
			//first have to make machines

		}
		case 3: {
			system("cls");
			return;
		}
		}
	}
}