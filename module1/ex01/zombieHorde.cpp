#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name ){
	Zombie* arr = new Zombie[N];
	for (int i = 0; i < N; i++){
		std::stringstream ss;
		ss << i + 1;
		arr[i].setName(name + " " + ss.str());
	}
	return (arr);
}