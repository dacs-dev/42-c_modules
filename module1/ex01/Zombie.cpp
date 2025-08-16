#include "Zombie.hpp"

Zombie::Zombie()
{
	name_ = "_default_";
}

Zombie::Zombie(std::string n)
{
	name_ = n;
}

Zombie::~Zombie()
{
	std::cout << name_ << " is destroyed 💀\n";
}

void Zombie::announce(){
	std::cout << name_ << ": BraiiiiiiinnnzzzZ...\n";
}

void Zombie::setName(std::string name){
	this->name_ = name;
}
