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
	std::string getName() const;
	std::string getLastName() const;
	std::string getNickname() const;
	std::string getPhone() const;
	std::string getDarkestSecret() const;
	void displayInfo() const;
	~Contact();
};
