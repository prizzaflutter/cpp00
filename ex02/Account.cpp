#include "Account.hpp"
#include <iostream>
#include <ctime>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

void Account::_displayTimestamp(){
    std::time_t t = std::time(NULL);
    std::tm* now = std::localtime(&t);
    std::cout<< "[";
    std::cout << now->tm_year + 1900;
    if (now->tm_mon + 1 < 10)
        std::cout<< "0";
    std::cout << now->tm_mon + 1;
    if (now->tm_mday < 10)
        std::cout << "0";
    std::cout<<now->tm_mday;
    std::cout<<"_";
    if (now->tm_hour < 10)
        std::cout<<"0";
    std::cout<<now->tm_hour;
    if (now->tm_min < 10)
        std::cout<<"0";
    std::cout<<now->tm_min;
    if (now->tm_sec < 10)
        std::cout<< "0";
    std::cout<<now->tm_sec;
    std::cout << "] ";
}

Account::Account(int init_deposit){
    _amount = init_deposit;
    _accountIndex = _nbAccounts;
    _nbDeposits = 0;
    _nbWithdrawals = 0;
    _totalAmount += init_deposit;
    _displayTimestamp();
    std::cout<< "index:"<< _accountIndex <<";"<<"amount:"<<_amount<<";created"<<std::endl;
    _nbAccounts++;
}

Account::~Account(){
    _displayTimestamp();
    std::cout<<"index:"<<_accountIndex<< ";amount:"<<_amount<<";closed"<<std::endl;
}

int Account::getNbAccounts(){
    return _nbAccounts;
}

int Account::getTotalAmount(){
    return _totalAmount;
}

int Account::getNbDeposits(){
    return _totalNbDeposits;
}

int Account::getNbWithdrawals(){
    return _totalNbWithdrawals;
}

void Account::displayAccountsInfos(){
    _displayTimestamp();
    std::cout<< "accounts:"<< _nbAccounts <<";"<<"total:"<<_totalAmount<<";deposits:"<<_totalNbDeposits<<";withdrawals:"<<_totalNbWithdrawals<<std::endl;
}

void Account::makeDeposit(int deposit){
    int previousAmount = _amount;
    _amount += deposit;
    _nbDeposits++;
    _totalNbDeposits++;
    _totalAmount+= deposit;
    _displayTimestamp();
    std::cout<<"index:"<<_accountIndex<<";p_amount:"<<previousAmount<<";deposit:"<<deposit<<";amount:"<<_amount<<";nb_deposits:"<<_nbDeposits<<std::endl;
}

bool Account::makeWithdrawal(int withdrawal){
    if (_amount >= withdrawal){
        int previousAmout = _amount;
        _amount -= withdrawal;
        _totalAmount -= withdrawal;
        _nbWithdrawals++;
        _totalNbWithdrawals++;
        _displayTimestamp();
        std::cout<<"index:"<<_accountIndex<<";p_amount:"<<previousAmout<<";withdrawal:"<<withdrawal<<";amount:"<<_amount<<";nb_withdrawals:"<<_nbWithdrawals<<std::endl;
        return true;
    }else {
        _displayTimestamp();
        std::cout<<"index:"<<_accountIndex<<";p_amount:"<<_amount<<";withdrawal:refused"<<std::endl;
        return false;
    }
}

int Account::checkAmount() const {
    return _amount;
}

void Account::displayStatus() const {
    _displayTimestamp();
    std::cout<<"index:"<<_accountIndex<<";amount:"<<_amount<<";deposits:"<<_nbDeposits<<";withdrawals:"<<_nbWithdrawals<<std::endl;
}

