#ifndef _AUTHORIZATION_HPP_
#define _AUTHORIZATION_HPP_

#include <Windows.h>
#include "ServiceFunctions.hpp"
#include "Accounts.hpp"
#include "Storage.hpp"

void Start();
bool Login();
void SuperAdminMenu();
void AdminMenu();
void UserMenu();

#endif //!_AUTHORIZATION_HPP_
