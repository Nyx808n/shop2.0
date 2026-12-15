#ifndef _AUTHORIZATION_HPP_
#define _AUTHORIZATION_HPP_

#include <Windows.h>
#include "Storage.hpp"
#include "Sellings.hpp"

void Start();
bool Login();
void SuperAdminMenu();
void AdminMenu();
void UserMenu();
bool Logout();

#endif //!_AUTHORIZATION_HPP_
