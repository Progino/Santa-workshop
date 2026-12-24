#pragma once

#include <iostream>
#include <vector>
#include <string>

struct ELF {
	std::string name;
	std::string type;
	int level = 1;
};

extern std::vector <ELF> elf;