#include "Zombie.hpp"

int main(void)
{
	Zombie zombie("Zombie1");
	zombie.announce();

	Zombie* zombie2 = newZombie("Zombie2");
	zombie2->announce();
	delete zombie2;
	return 0;
}
