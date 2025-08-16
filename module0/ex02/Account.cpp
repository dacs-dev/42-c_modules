#include "Account.hpp"
#include <iostream>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

Account::Account(int initial_deposit) : _amount(initial_deposit), _nbDeposits(0), _nbWithdrawals(0)
{
	_accountIndex = _nbAccounts;
	_amount = initial_deposit;
	_nbDeposits = 0;
	_nbWithdrawals = 0;

	_nbAccounts++;
	_totalAmount += initial_deposit;

	_displayTimestamp();
}

int Account::getNbAccounts(void) { return _nbAccounts; }
int Account::getTotalAmount(void) { return _totalAmount; }
int Account::getNbDeposits(void) { return _totalNbDeposits; }
int Account::getNbWithdrawals(void) { return _totalNbWithdrawals; }
void Account::displayAccountsInfos(void)
{
	std::cout << "NbAccounts: " << _nbAccounts << std::endl;
	std::cout << "Total NbDeposits: " << _totalNbDeposits << std::endl;
	std::cout << "Total Amount: " << _totalAmount << std::endl;
	std::cout << "Total Withdraws: " << _totalNbWithdrawals << std::endl;
}
void Account::displayStatus() const
{
	std::cout << "Index: " << _accountIndex << std::endl;
	std::cout << "Amount: " << _amount << std::endl;
	std::cout << "Nb Deposits: " << _nbDeposits << std::endl;
	std::cout << "Nb Withdrawals: " << _nbWithdrawals << std::endl;
}