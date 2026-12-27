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
	int ev = 24;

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
		clear();
		break;
	}
	case 2: {
		cout << "An anonymous benefactor is funding christmas (+200$)" << endl;
		money += 200;
		clear();
		break;
	}
	case 3: {
		cout << "Mrs. Claus broughtcookies and hot cocoa for everyone" << endl;
		cout << "Production +25%" << endl;
		multiplier = 1.25;
		clear();
		break;
	}
	case 4: {
		cout << "The grinch snuck into the warehouse last night and stole some material" << endl;
		if (materials.wood < 100 && materials.electronic < 100 && materials.boxes < 100) {
			cout << "At the end he can't find nothing to steal" << endl;
			clear();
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
		clear();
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
		clear();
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
			clear();
			break;
		}
		else if (b == 2) {
			cout << "The elves aren't happy" << endl;
			cout << "-50% production" << endl;
			multiplier = 0.50;
			clear();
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
			clear();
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
				clear();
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
				clear();
				break;
			}
			case 3: {
				cout << "Someone made a prank and now the production got slowed down" << endl;
				cout << "-25% production" << endl;
				multiplier = 0.75;
				clear();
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
		if (c == 2) {
			system("cls");
			break;
		}
		if (c == 1) {
			if (money < 10) {
				cout << "You don't have enough money" << endl;
				clear();
				break;
			}
			else {
				money -= 10;
			}
		}
		int r = rand() % 10 + 1;
		if (r <= 5) {
			cout << "You win 10 material of each type" << endl;
			materials.wood += 10;
			materials.electronic += 10;
			materials.boxes += 10;
			clear();
			break;
		}
		else if (r > 5 && r <= 9) {
			cout << "You win 100 toys" << endl;
			toys += 100;
			clear();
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
				clear();
				break;
			}
			case 2: {
				cout << " +1 Soldering station" << endl;
				MACHINE e;
				e.name = "Soldering station";
				e.type = "Engineer";
				e.level = 1;
				machine.push_back(e);
				clear();
				break;
			}
			case 3: {
				cout << " +1 Screwdriver arm" << endl;
				MACHINE e;
				e.name = "Screwdriver arm";
				e.type = "Assembler";
				e.level = 1;
				machine.push_back(e);
				clear();
				break;
			}
			case 4: {
				cout << " +1 Auto-wrapper" << endl;
				MACHINE e;
				e.name = "Auto-wrapper";
				e.type = "Packer";
				e.level = 1;
				machine.push_back(e);
				clear();
				break;
			}
			}
		}
		break;
	}
	case 10: {
		if (elf.empty()) {
			cout << "No elf got elected elf of the month" << endl;
			clear();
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
		clear();
		break;
	}
	case 11: {
		cout << "You find an old stash of toys from last year" << endl;
		cout << " +100 toys" << endl;
		toys += 100;
		clear();
		break;
	}
	case 12: {
		cout << "The radio sings a Christmas song +20% production" << endl;
		multiplier = 1.20;
		clear();
		break;
	}
	case 13:{
		cout << "A Yeti broke in to the workshop and destroyed a wall" << endl;
		if (money >= 200) {
			cout << "You pay 200$ to repair it" << endl;
			money -= 200;
		}
		else if (money < 200) {
			cout << "You don't have enough money to repair it" << endl;
			cout << "Production -30%" << endl;
			multiplier = 0.70;
		}
		clear();
		break;
	}
	case 14: {
		cout << "The temperature dropped to -50 and the elves are freezing" << endl;
		cout << " -30% production" << endl;
		multiplier = 0.70;
		clear();
		break;
	}
	case 15: {
		cout << "You get a volunteer elf" << endl;
		ELF g;
		g.name = "jolly";
		int r = rand() % 4 + 1;
		switch (r) {
		case 1: {
			g.type = "Toy maker";
			break;
		}
		case 2: {
			g.type = "Engineer";
			break;
		}
		case 3: {
			g.type = "Assembler";
			break;
		}
		case 4: {
			g.type = "Packer";
			break;
		}
		}
		g.level = 1;
		elf.push_back(g);
		clear();
		break;
	}
	case 16: {
		cout << "A machine company decide to give you a newer model of two machines" << endl;
		if (machine.empty()) {
			cout << "No machine to upgradeì, so they gift you one" << endl;
			MACHINE m;
			int c = rand() % 4 + 1;
			switch (c) {
			case 1: {
				cout << "+1 Wood carver" << endl;
				m.name = "Wood carver";
				m.type = "Toy maker";
				break;
			}
			case 2: {
				cout << "+1 Soldering station" << endl;
				m.name = "Soldering station";
				m.type = "Engineer";
				break;
			}
			case 3: {
				cout << "+1 Screwdriver arm";
				m.name = "Screwdriver arm";
				m.type = "Assembler";
				break;
			}
			case 4: {
				cout << "+1 Auto-wrapper" << endl;
				m.name = "Auto-wrapper";
				m.type = "Packer";
				break;
			}
			}
			m.level = 1;
			machine.push_back(m);
			clear();
			break;
		}
		else {
			int r = rand() % machine.size();
			if (machine[r].level < 5) {
				machine[r].level += 1;
			}
			cout << machine[r].name << " +1 level" << endl;
			r = rand() % machine.size();
			if (machine[r].level < 5) {
				machine[r].level += 1;
			}
			cout << machine[r].name << " +1 level" << endl;
			clear();
			break;
		}
	}
	case 17: {
		cout << "The elves decide to open a podcast" << endl;
		cout << "Everybody listen to that and no one works" << endl;
		cout << " -10% production" << endl;
		multiplier = 0.90;
		clear();
		break;
	}
	case 18: {
		cout << "A rich kid sends you a briefcase to bribe you, and put him in th good list" << endl;
		vector <string> s = { "Take the bribe(250$)","Reject the offer" };
		int b = select(s);
		if (b == 1) {
			cout << endl << "You take the bribe but Santa finds out" << endl;
			cout << " +250$" << endl;
			cout << " -25% production" << endl;
			money += 250;
			multiplier = 0.75;
		}
		else if (b == 2) {
			cout << endl << "Santa decide to reward you" << endl;
			cout << "+100$" << endl;
			money += 100;
		}
		clear();
		break;
	}
	case 19: {
		cout << "You find a lost penguin" << endl;
		vector <string> s = { "You pay for posters all around the north pole","You just wait that the family finds it" };
		int b = select(s);
		if (b == 1) {
			cout << endl <<"The family finds it immediatly and reward you" << endl;
			cout << " +200 wood and plastic" << endl;
			cout << " -60$ for posters" << endl;
			materials.wood += 200;
			if (money < 60) {
				money = 0;
			}
			else {
				money -= 60;
			}
		}
		else if (b == 2) {
			cout << endl << "The penguin just wonder around the workshop" << endl;
		}
		clear();
		break;
	}
	case 20: {
		cout << "Friendly polar bears brought some trees to the workshop" << endl;
		cout << "Some older elves decide to help and make some crates for packaging" << endl;
		cout << " +150 boxes and wrappings" << endl;
		materials.boxes += 150;
		clear();
		break;
	}
	case 21: {
		cout << "All the reindeers fell asleep in front of the workshop doors" << endl;
		cout << "The elves waste some times to move them" << endl;
		cout << "Production -10%" << endl;
		multiplier = 0.90;
		clear();
		break;
	}
	case 22: {
		cout << "The elves left the windows ope and it snowed inside all night" << endl;
		cout << "Production -15%" << endl;
		multiplier = 0.85;
		clear();
		break;
	}
	case 23: {
		cout << "An anonymous gifted some gifts to every elf" << endl;
		cout << "The elves are happier and work more" << endl;
		cout << "Production +15%";
		multiplier = 1.15;
		clear();
		break;
	}
	case 24: {
		cout << "Mrs. Santa knits a Christmas sweater for everyone" << endl;
		cout << "Production +10%" << endl;
		multiplier = 1.10;
		clear();
		break;
	}
	}
}