#include "Harl.hpp"
#include <iostream>
#include <cctype>

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cerr << "wrong input" << std::endl;
        return 1;
    }
    std::string level = argv[1];
    for (size_t i = 0; i < level.length(); i++)
        level[i] = std::toupper(level[i]);
    if (level != "DEBUG" && level != "INFO" && level != "WARNING" && level != "ERROR")
    {
        std::cerr << "Invalid level" << std::endl;
        return 1;
    }
    Harl harl;
    harl.complain(level);
    return 0;
}