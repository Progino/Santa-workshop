#include "sectors.h"
#include "system.h"
#include "structs.h"
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int eff(string s) {
	vector <ELF> dep;
	vector <MACHINE> mac;

	for (int i = 0; i < elf.size();i++) {
		if (elf[i].type == s) {
			ELF c;
			c.type = s;
			c.name = elf[i].name;
			c.level = elf[i].level;
			dep.push_back(c);
		}
	}
	for (int i = 0; i < machine.size();i++) {
		if (machine[i].type == s) {
			MACHINE c;
			c.type = s;
			c.name = machine[i].name;
			c.level = machine[i].level;
			mac.push_back(c);
		}
	}
	int eff = 0;
	int elves = 0;
	int machines = 0;
	for (int i = 0;i < dep.size();i++) {
		if (dep[i].level == 1) {
			elves += 20;
		}
		else if (dep[i].level == 2) {
			elves += 25;
		}
		else if (dep[i].level == 3) {
			elves += 35;
		}
		else if (dep[i].level == 4) {
			elves += 45;
		}
		else if (dep[i].level == 5) {
			elves += 60;
		}
	}
	for (int i = 0; i < mac.size();i++) {
		if (mac[i].level == 1) {
			machines += 30;
		}
		else if (mac[i].level == 2) {
			machines += 50;
		}
		else if (mac[i].level == 3) {
			machines += 80;
		}
		else if (mac[i].level == 4) {
			machines += 120;
		}
		else if (mac[i].level == 5) {
			machines += 180;
		}
	}
	if (!dep.empty() && !mac.empty()) {
		eff = (50 + machines) * (1 + (elves / 100.0));
	}
	else {
		eff = 0;
	}
	return eff;
}

void factoryMenu(int& money) {
	vector <string> f = { "View depatments","Factory efficiency","Exit" };
	while (true) {
		int c = menu(f, "FACTORY EFFICIENCY");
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
						cout << dep[i].name << " level: " << dep[i].level << endl;
					}
					cout << endl << "EFFICIENCY: " << endl;
					cout << eff("Toy maker")<<" gifts/day" << endl;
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
						cout << dep[i].name << " level: " << dep[i].level << endl;
					}
					cout << endl << "EFFICIENCY: " << endl;
					cout << eff("Engineer") <<" gifts/day"<< endl;
					cout << endl << "(Press enter to continue)";
					cin.get();
					system("cls");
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
						cout << dep[i].name << " level: " << dep[i].level << endl;
					}
					cout << endl << "EFFICIENCY: " << endl;
					cout << eff("Assembler") <<" gifts/day" << endl;
					cout << endl << "(Press enter to continue)";
					cin.get();
					system("cls");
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
					cout << endl << "EFFICIENCY: " << endl;
					cout << eff("Packer") <<" gifts/day" << endl;
					cout << endl << "(Press enter to continue)";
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
		case 2: {
			system("cls");
			cout << "--------------" << endl;
			cout << "  EFFICIENCY  " << endl;
			cout << "--------------" << endl << endl;
			if (elf.empty() || machine.empty()) {
				cout << "Add elves and machines first" << endl;
				cout << "Press enter to continue" << endl;
				cin.get();
				system("cls");
				break;
			}
			cout << "Max efficiency: ";
			int effT = eff("Toy maker");
			int effE = eff("Engineer");
			int effA = eff("Assembler");
			int effP = eff("Packer");
			int maxEff = effT;
			if (maxEff > effE) {
				maxEff = effE;
			}
			if (maxEff > effA) {
				maxEff = effA;
			}
			if (maxEff > effP) {
				maxEff = effP;
			}
			cout << maxEff << " gifts/day" << endl;
			cout << endl << "Press enter to continue" << endl;
			cin.get();
			system("cls");
			break;
		}
		case 3: {
			system("cls");
			return;
		}
		}
	}
}