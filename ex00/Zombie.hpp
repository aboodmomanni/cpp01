#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>
class Zombie
{
private:
	std::string name;
public:
	Zombie(const std::string &name);
	~Zombie();
	void announce(void);
};

void randomChump(const std::string &name);
Zombie* newZombie(std::string name);
#endif