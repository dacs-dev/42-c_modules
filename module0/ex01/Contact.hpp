#include <string>

class Contact
{
private:
	std::string firstName;
	std::string lastName;
	std::string nickname;
	std::string phone;
	std::string darkest_secret;

public:
	Contact();
	Contact(std::string firstName, std::string lastName, std::string nickname, std::string phone, std::string darkest_secret);
	void displayInfo(size_t index) const;
	~Contact();
};
