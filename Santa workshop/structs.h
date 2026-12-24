#pragma once

#include <iostream>
#include <vector>
#include <string>

struct ELF {
	std::string name;
	std::string type;
	int level = 1;
};

struct MACHINE {
	string name;
	int number;
	string type;
	int level = 1;
};

extern std::vector <ELF> elf;

extern std::vector <MACHINE> machine;