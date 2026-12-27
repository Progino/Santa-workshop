#include "structs.h"
#include "system.h"
#include "sectors.h"
#include <iostream>
#include <string>
#include <ctime>

using namespace std;

void events(int &money,int &toys,float &multiplier) {
	srand(time(0));
	system("cls");
	cout << "------------------" << endl;
	cout << "   RANDOM EVENT   " << endl;
	cout << "------------------" << endl << endl;
	int ev = 10;

	int a = rand() % ev + 1;
	switch (a) {
	case 1: {
		cout << "The whorkshop heating broke, you have to pay 70$ to repair it" << endl;
		if (money < 70) {
			money = 0;
		}
		else {
			money -= 70;
		}
		cout << endl << "(Pressenter to continue)";
		cin.get();
		system("cls");
		break;
	}
	case 2: {
		cout << "An anonymous benefactor is funding christmas (+200$)" << endl;
		money += 200;
		cout << endl << "(Press enter to continue)" << endl;
		cin.get();
		system("cls");
		break;
	}
	case 3: {
		cout << "Mrs. Claus broughtcookies and hot cocoa for everyone" << endl;
		cout << "Production +25%" << endl;
		multiplier = 1.25;
		cout << endl << "(Press enter to continue)" << endl;
		cin.get();
		system("cls");
		break;
	}
	case 4: {
		cout << "The grinch snuck into the warehouse last night and stole some material" << endl;
		if (materials.wood < 100 && materials.electronic < 100 && materials.boxes < 100) {
			cout << "At the end he can't find nothing to steal" << endl;
			cout << endl << "(Press enter to coninue)" << endl;
			cin.get();
			system("cls");
			break;
		}
		while (true) {
			bool exit = false;
			int mat = rand() % 3 +1;
			switch (mat) {
			case 1: {
				if (materials.wood < 100) {
					break;
				}
				else {
					cout << " - 100 wood and plastic" << endl;
					materials.wood -= 100;
					exit = true;
				}
				break;
			}
			case 2: {
				if (materials.electronic < 100) {
					break;
				}
				else {
					cout << " -100 electronic parts" << endl;
					materials.electronic -= 100;
					exit = true;
				}
				break;
			}
			case 3: {
				if (materials.boxes < 100) {
					break;
				}
				else {
					cout << " -100 boxes and wrappings" << endl;
					materials.boxes -= 100;
					exit = true;
				}
				break;
			}
			}
			if (exit) {
				break;
			}
		}
		cout << endl << "(Press enter to continue)" << endl;
		cin.get();
		system("cls");
		break;
	}
	case 5: {
		cout << "Snowstorm at the North Pole, teh elves are freezing" << endl;
		cout << "Production -30%" << endl << endl;
		multiplier = 0.70;
		cout << "(Press enter to continue)" << endl;
		cin.get();
		system("cls");
		break;
	}
	case 6: {
		cout << "The reindeer ate all the hay" << endl;
		cout << "Pay 80$ for other hay" << endl;
		if (money < 80) {
			money = 0;
		}
		else {
			money -= 80;
		}
		cout << endl << "(Press enter to continue)" << endl;
		cin.get();
		system("cls");
		break;
	}
	case 7: {
		cout << "The elves want a raise to work all this night" << endl;
		vector <string> s = { "Pay 50$ for every elf(+20% production)","Refuse the raise(-50% production)" };
		int b = select(s);
		if (b == 1) {
			int y = 50 * elf.size();
			if (money < y) {
				money = 0;
			}
			else {
				money -= y;
			}
			multiplier = 1.20;
			cout << "-" << y << "$" << endl;
			cout << endl << "(Press enter to continue)" << endl;
			cin.get();
			system("cls");
			break;
		}
		else if (b == 2) {
			cout << "The elves aren't happy" << endl;
			cout << "-50% production" << endl;
			cout << endl << "(Press enter to continue)" << endl;
			cin.get();
			system("cls");
			break;
		}
		break;
	}
	case 8: {
		cout << "An unlabeled box arrived at the workshop" << endl;
		vector <string> b = { "Open it","Send it back" };
		int c = select(b);
		if (c == 2) {
			cout << "You send it back and don't think about it" << endl;
			cout << endl << "(Press enter to continue)";
			cin.get();
			system("cls");
			break;
		}
		else if (c == 1) {
			int r = rand() % 3 + 1;
			switch (r) {
			case 1: {
				cout << "You find inside 200 of every material" << endl;
				materials.wood += 200;
				materials.electronic += 200;
				materials.boxes += 200;
				cout << endl << "(Press enter to continue)";
				cin.get();
				system("cls");
				break;
			}
			case 2: {
				cout << "You find a letter from a kid" << endl;
				cout << "-To Santa," << endl;
				cout << "Dear Santa this year I don't want toys," << endl;
				cout << "I only want to wish everyone a Merry christmas" << endl;
				cout << "                                The developer." << endl;
				cout << endl << "+1 toy" << endl;
				toys += 1;
				cout << endl << "(Press enter to continue)" << endl;
				cin.get();
				system("cls");
				break;
			}
			case 3: {
				cout << "Someone made a prank and now the production got slowed down" << endl;
				cout << "-25% production" << endl;
				cout << endl << "(Press enter to continue)";
				cin.get();
				system("cls");
				break;
			}
			}
			break;
		}
		break;
	}
	case 9: {
		cout << "An elf suggest you to try your luck at the christmas lottery" << endl;
		cout << "(You'll always win something)" << endl;
		vector <string> b = { "Buy ticket(10$)","Refuse the offer" };
		int c = select(b);
		int r = rand() % 10 + 1;
		if (r <= 5) {
			cout << "You win 10 material of each type" << endl;
			materials.wood += 10;
			materials.electronic += 10;
			materials.boxes += 10;
			cout << endl << "(Press enter to continue)" << endl;
			cin.get();
			system("cls");
			break;
		}
		else if (r > 5 && r <= 9) {
			cout << "You win 100 toys" << endl;
			toys += 100;
			cout << endl<<"(Press enter to continue)" << endl;
			cin.get();
			system("cls");
			break;
		}
		else if (r == 10) {
			cout << "You win a new machine" << endl;
			int m = rand() % 4 + 1;
			switch (m) {
			case 1: {
				cout << " +1 Wood carver" << endl;
				MACHINE e;
				e.name = "Wood carver";
				e.type = "Toy maker";
				e.level = 1;
				machine.push_back(e);
				cout << endl << "(Press enter to continue)" << endl;
				cin.get();
				system("cls");
				break;
			}
			case 2: {
				cout << " +1 Soldering station" << endl;
				MACHINE e;
				e.name = "Soldering station";
				e.type = "Engineer";
				e.level = 1;
				machine.push_back(e);
				cout << endl << "(Press enter to continue)" << endl;
				cin.get();
				system("cls");
				break;
			}
			case 3: {
				cout << " +1 Screwdriver arm" << endl;
				MACHINE e;
				e.name = "Screwdriver arm";
				e.type = "Assembler";
				e.level = 1;
				machine.push_back(e);
				cout << endl << "(Press enter to continue)" << endl;
				cin.get();
				system("cls");
				break;
			}
			case 4: {
				cout << " +1 Auto-wrapper" << endl;
				MACHINE e;
				e.name = "Auto-wrapper";
				e.type = "Packet";
				e.level = 1;
				machine.push_back(e);
				cout << endl << "(Press enter to continue)" << endl;
				cin.get();
				system("cls");
				break;
			}
			}
		}
		break;
	}
	case 10: {
		if (elf.empty()) {
			cout << "No elf got elected elf of the month" << endl;
			cout << endl << "(Press enter to continue)" << endl;
			cin.get();
			system("cls");
			break;
		}
		cout << "One elf got elected elf of the month" << endl;
		int e = rand() % elf.size();
		if (elf[e].level < 5) {
			cout << elf[e].name << " +1 level" << endl;
			elf[e].level += 1;
		}
		else if (elf[e].level == 5) {
			cout << elf[e].name << " is already at max level" << endl;
			cout << " + 100$" << endl;
			money += 100;
		}
		cout << endl <<"(Press enter to continue)" << endl;
		cin.get();
		system("cls");
		break;
	}
	}
}