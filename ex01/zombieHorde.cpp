	#include "Zombie.hpp"

	Zombie* zombieHorde( int N, std::string name )
	{
		
		Zombie* arrayOfZombies = new Zombie[N];
		for (int i = 0; i < N; i++)
			arrayOfZombies[i] = Zombie(name);
		return arrayOfZombies;
	}
	// Zombie* zombieHorde( int N, std::string name )
	// {
	// 	Zombie arrayOfZombies[N];
	// 	for (int i = 0; i < N; i++)
	// 		arrayOfZombies[i] = Zombie(name);
	// 	return arrayOfZombies;
	// }