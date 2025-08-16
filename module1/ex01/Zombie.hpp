#if !defined(ZOMBIE_HPP)
#define ZOMBIE_HPP

#include <string>
#include <iostream>
#include <sstream>

class Zombie
{
	private:
		std::string name_;
	public:
		Zombie();
		Zombie(std::string n);
		~Zombie();
		void announce();
		void setName(std::string name);	
};
Zombie* zombieHorde( int N, std::string name );
#endif // ZOMBIE_HPP
