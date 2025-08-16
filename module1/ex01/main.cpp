#include "Zombie.hpp"

int main(void)
{
	Zombie* horde = zombieHorde(5, "Zombie");
	if (!horde)
	{
		std::cerr << "Failed to create zombie horde\n";
		return (1);
	}
	for (int i = 0; i < 5; i++)
	{
		horde[i].announce();
	}
	std::cout << "Horde is being destroyed...\n";
	delete[] horde;
	return (0);
}
