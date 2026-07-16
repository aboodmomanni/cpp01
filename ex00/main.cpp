#include "Zombie.hpp"
int main()
{
	Zombie *heapone = new Zombie("foo");
	heapone->announce();
	delete heapone;
	randomChump("foo2");
	return (0);
}