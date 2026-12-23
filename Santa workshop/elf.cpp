#include "system.h"
#include  <iostream>
#include <vector>
#include <string>

using namespace std;

//option update elfs(AFTER)

struct ELF{
	string name;
	string type;
	int level = 1;
};
vector <ELF> elf;
vector <string> names = { "Jingle", "Sparkle", "Tinsel", "Buddy", "Frosty", "Snowflake", "Peppermint", "Gingerbread", "Twinkle", "Holly", "Jolly", "Merry", "Candy", "Cookie","Cinnamon", "Nutmeg", "Sugarplum", "Elfie","Pip","Chip", "Sprout", "Chestnut", "Noel", "Kringle", "Blizzard", "Evergreen", "Garland", "Mistletoe", "Starlight", "Winter" };

void generateElf(string type) {
	ELF a;
	int i = rand() % names.size();
	a.name = names[i];
	a.type = type;
	elf.push_back(a);
}

void elfMenu(int money) {
	while (true) {
		system("cls");
		vector <string> e = { "Toy maker 25$(+20% productions)","Engineer  35$(+20% electrics)","Assembler 28$(+20% assembly)","Packer    22$(+20% packing)","Upgrade elf","Exit"};
		int choice = menu(e, "ELFS");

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
			cout << "-----------" << endl<< endl;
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
			if (elf.empty()) {
				cout << endl;
				cout << "No elf to upgrade" << endl;
				cout << endl << "(Press enter to continue)" << endl;
				cin.get();
				break;
			}
			//int e = menu()
			//cout << "---------------" << endl;
			//cout << "  UPGRADE ELF  " << endl;
			//cout << "---------------" << endl << endl;
			//for (int i = 0; i < elf.size();i++) {
			//	cout << i + 1 << ". " << elf[i].name << " (" << elf[i].type << ")" << endl;
			//}
			//sistemareeeeeee
		}
		case 6: {
			system("cls");
			return;
		}
		}
	}
}