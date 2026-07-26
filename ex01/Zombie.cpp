#include "Zombie.hpp"

Zombie::Zombie(std::string name) 
{
	this->name = name;
}

Zombie::~Zombie()
{
	
}
Zombie::Zombie()
{
	this->name = "";
}

void Zombie::announce()
{
	std::cout << this->name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}