#include "Zombie.hpp"

Zombie::Zombie(std::string n)
{
	name_ = n;
}

Zombie::~Zombie()
{
	std::cout << name_ << " is destroyed\n";
}

void Zombie::announce(){
	std::cout << name_ << ": BraiiiiiiinnnzzzZ...\n";
}
