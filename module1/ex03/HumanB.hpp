#include "Weapon.hpp"

class HumanB
{

	std::string	name;
	Weapon*		weapon;

public:
	HumanB(std::string name);
	HumanB();
	~HumanB();
	void	attack();
	void	setWeapon(Weapon& weapon);
};