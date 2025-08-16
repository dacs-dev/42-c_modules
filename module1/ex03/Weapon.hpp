#if !defined(WEAPON_CPP)
#define WEAPON_CPP

#include <string>
#include <iostream>

class Weapon
{
	std::string	type;
public:
	Weapon();
	Weapon(std::string type);
	~Weapon();
	std::string& getType();
	void setType(std::string type);
};


#endif // WEAPON_CPP
