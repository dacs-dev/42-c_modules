#if !defined(ZOMBIE_HPP)
#define ZOMBIE_HPP

#include <string>
#include <iostream>

class Zombie
{
	private:
		std::string name_;
	public:
		Zombie(std::string n);
		~Zombie();
		void announce();

};
void randomChump(std::string name);
Zombie *newZombie(std::string name);
#endif // ZOMBIE_HPP
