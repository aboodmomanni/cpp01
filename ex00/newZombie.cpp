#include"Zombie.hpp"
Zombie* newZombie(std::string name)
{
	Zombie *heapone = new Zombie(name);
	return (heapone);
}