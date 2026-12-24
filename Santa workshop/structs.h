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
	std::string name;
	int number;
	std::string type;
	int level = 1;
};

struct MATERIALS {
	int wood = 0;
	int electronic = 0;
	int boxes = 0;
};

extern MATERIALS materials;

extern std::vector <ELF> elf;

extern std::vector <MACHINE> machine;