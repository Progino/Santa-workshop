#include "system.h"
#include "structs.h"
#include  <iostream>
#include <vector>
#include <string>

using namespace std;

vector <ELF> elf;
vector <string> names = { "Jingle", "Sparkle", "Tinsel", "Buddy", "Frosty", "Snowflake", "Peppermint", "Gingerbread", "Twinkle", "Holly", "Jolly", "Merry", "Candy", "Cookie","Cinnamon", "Nutmeg", "Sugarplum", "Elfie","Pip","Chip", "Sprout", "Chestnut", "Noel", "Kringle", "Blizzard", "Evergreen", "Garland", "Mistletoe", "Starlight", "Winter" };

void generateElf(string type) {
	ELF a;
	int i = rand() % names.size();
	a.name = names[i];
	a.type = type;
	elf.push_back(a);
}

void elfMenu(int& money) {
	while (true) {
		system("cls");
		vector <string> m = { "View all elves","Hire elves","Upgrade elves","Fire elves","Exit" };
		vector <string> e = { "Toy maker 25$(+20% productions)","Engineer  35$(+20% electrics)","Assembler 28$(+20% assembly)","Packer    22$(+20% packing)","Exit" };

		while (true) {
			int p = menu(m, "ELVES");

			switch (p) {
			case 1: {
				system("cls");
				cout << "---------------" << endl;
				cout << "   ALL ELVES   " << endl;
				cout << "---------------" << endl << endl;

				if (elf.empty()) {
					cout << "No elf yet" << endl;
					cout << endl << "(Press enter to continue)" << endl;
					cin.get();
					system("cls");
					break;
				}
				for (int i = 0; i < elf.size();i++) {
					cout << " " << elf[i].name << " " << elf[i].type << " level " << elf[i].level << endl;
				}
				cout << endl << "(Press enter to continue)" << endl;
				cin.get();
				system("cls");
				break;
			}
			case 2: {
				while (true) {
					system("cls");
					bool exit = false;
					int choice = menu(e, "HIRE ELVES | MONEY: " + to_string(money) + "$");
					switch (choice) {
					case 1: {
						system("cls");
						if (money < 25) {
							cout << endl;
							cout << " Not enough money" << endl;
							cout << "(Press enter to continue)" << endl;
							cin.get();
							break;
						}
						generateElf("Toy maker");
						int i = elf.size() - 1;
						cout << "-----------" << endl;
						cout << "  NEW ELF  " << endl;
						cout << "-----------" << endl << endl;
						cout << " Name:  " << elf[i].name << endl;
						cout << " Type:  " << elf[i].type << endl;
						cout << " Level: " << elf[i].level << endl << endl;
						money -= 25;
						cout << "(Press enter to continue)" << endl;
						cin.get();
						break;
					}
					case 2: {
						system("cls");
						if (money < 35) {
							cout << endl;
							cout << " Not enough money" << endl;
							cout << "(Press enter to continue)" << endl;
							cin.get();
							break;
						}
						generateElf("Engineer");
						int i = elf.size() - 1;
						cout << "-----------" << endl;
						cout << "  NEW ELF  " << endl;
						cout << "-----------" << endl << endl;
						cout << " Name:  " << elf[i].name << endl;
						cout << " Type:  " << elf[i].type << endl;
						cout << " Level: " << elf[i].level << endl << endl;
						money -= 35;
						cout << "(Press enter to continue)" << endl;
						cin.get();
						break;
						break;
					}
					case 3: {
						system("cls");
						if (money < 28) {
							cout << endl;
							cout << " Not enough money" << endl;
							cout << "(Press enter to continue)" << endl;
							cin.get();
							break;
						}
						generateElf("Assembler");
						int i = elf.size() - 1;
						cout << "-----------" << endl;
						cout << "  NEW ELF  " << endl;
						cout << "-----------" << endl << endl;
						cout << " Name:  " << elf[i].name << endl;
						cout << " Type:  " << elf[i].type << endl;
						cout << " Level: " << elf[i].level << endl << endl;
						money -= 28;
						cout << "(Press enter to continue)" << endl;
						cin.get();
						break;
						break;
					}
					case 4: {
						system("cls");
						if (money < 22) {
							cout << endl;
							cout << " Not enough money" << endl;
							cout << "(Press enter to continue)" << endl;
							cin.get();
							break;
						}
						generateElf("Packer");
						int i = elf.size() - 1;
						cout << "-----------" << endl;
						cout << "  NEW ELF  " << endl;
						cout << "-----------" << endl << endl;
						cout << " Name:  " << elf[i].name << endl;
						cout << " Type:  " << elf[i].type << endl;
						cout << " Level: " << elf[i].level << endl << endl;
						money -= 22;
						cout << "(Press enter to continue)" << endl;
						cin.get();
						break;
						break;
					}
					case 5: {
						exit = true;
						break;
					}
					}
					if (exit) {
						system("cls");
						break;
					}
				}
				break;
			}
			case 3: {
				system("cls");
				if (elf.empty()) {
					cout << endl;
					cout << "No elf to upgrade" << endl;
					cout << endl << "(Press enter to continue)" << endl;
					cin.get();
					system("cls");
					break;
				}
				while (true) {
					system("cls");
					vector <string> e1;
					for (int i = 0; i < elf.size(); i++) {
						string n = elf[i].name + " " + elf[i].type;
						if (elf[i].level == 1) {
							n = n + " 25% production(10$)";
						}
						else if (elf[i].level == 2) {
							n = n + " 35% production(15$)";
						}
						else if (elf[i].level == 3) {
							n = n + " 45% production(25$)";
						}
						else if (elf[i].level == 4) {
							n = n + " 60% production(40$)";
						}
						else if (elf[i].level == 5) {
							n = n + " max level";
						}
						e1.push_back(n);
					}
					e1.push_back("Exit");
					int e = menu(e1, "UPGRADE ELF | MONEY: " + to_string(money) + "$") - 1;

					if (e == e1.size() - 1) {
						system("cls");
						break;
					}

					if (elf[e].level == 1) {
						if (money >= 10) {
							money -= 10;
							elf[e].level++;
						}
						else {
							cout << "Not enough money" << endl;
							cout << "(Press enter to continue)" << endl;
							cin.get();
							system("cls");
							continue;
						}
					}
					else if (elf[e].level == 2) {
						if (money >= 15) {
							money -= 15;
							elf[e].level++;
						}
						else {
							cout << "Not enough money" << endl;
							cout << "(Press enter to continue)" << endl;
							cin.get();
							system("cls");
							continue;
						}
					}
					else if (elf[e].level == 3) {
						if (money >= 25) {
							money -= 25;
							elf[e].level++;
						}
						else {
							cout << "Not enough money" << endl;
							cout << "(Press enter to continue)" << endl;
							cin.get();
							system("cls");
							continue;
						}
					}
					else if (elf[e].level == 4) {
						if (money >= 40) {
							money -= 40;
							elf[e].level++;
						}
						else {
							cout << "Not enough money" << endl;
							cout << "(Press enter to continue)" << endl;
							cin.get();
							system("cls");
							continue;
						}
					}
					else if (elf[e].level == 5) {
						system("cls");
						continue;
					}
				}
				break;
			}
			case 4: {
				system("cls");
				if (elf.empty()) {
					cout << "Noelf to fire" << endl;
					cout << "(Press enter to continue)" << endl;
					cin.get();
					system("cls");
					break;
				}

				while (true) {
					system("cls");
					vector <string> name;
					for (int i = 0;i < elf.size();i++) {
						string d = elf[i].name + " " + elf[i].type + " level: " + to_string(elf[i].level);
						name.push_back(d);
					}
					name.push_back("Exit");

					int b = menu(name, "FIRE ELVES | MONEY: " + to_string(money)) - 1;

					if (b == elf.size()) {
						system("cls");
						break;
					}
					if (elf[b].type == "Toy maker") {
						if (elf[b].level == 1) {
							money += 25;
						}
						else if (elf[b].level == 2) {
							money += 35;
						}
						else if (elf[b].level == 3) {
							money += 50;
						}
						else if (elf[b].level == 4) {
							money += 75;
						}
						else if (elf[b].level == 5) {
							money += 115;
						}
					}
					else if (elf[b].type == "Engineer") {
						if (elf[b].level == 1) {
							money += 35;
						}
						else if (elf[b].level == 2) {
							money += 45;
						}
						else if (elf[b].level == 3) {
							money += 60;
						}
						else if (elf[b].level == 4) {
							money += 85;
						}
						else if (elf[b].level == 5) {
							money += 125;
						}
					}
					else if (elf[b].type == "Assembler") {
						if (elf[b].level == 1) {
							money += 28;
						}
						else if (elf[b].level == 2) {
							money += 38;
						}
						else if (elf[b].level == 3) {
							money += 53;
						}
						else if (elf[b].level == 4) {
							money += 78;
						}
						else if (elf[b].level == 5) {
							money += 118;
						}
					}
					else if (elf[b].type == "Packer") {
						if (elf[b].level == 1) {
							money += 22;
						}
						else if (elf[b].level == 2) {
							money += 32;
						}
						else if (elf[b].level == 3) {
							money += 47;
						}
						else if (elf[b].level == 4) {
							money += 72;
						}
						else if (elf[b].level == 5) {
							money += 112;
						}
					}
					elf.erase(elf.begin() + b);
				}
				break;
			}
			case 5: {
				system("cls");
				return;
			}
			}
		}
	}
}