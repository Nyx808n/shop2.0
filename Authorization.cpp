#include "Authorization.hpp"

void Start()
{
	srand(time(NULL));
	while (true) 
	{
		if (Login()) {
			if (currentStatus == L"SuperAdmin")
			{
				CreateStorage();
				SuperAdminMenu();
			}
			else if (currentStatus == L"Admin") {
				CreateStorage();
				AdminMenu();
			}
			else if (currentStatus == L"User") {
				CreateStorage();
				UserMenu();
			}
			else {
				std::wcerr << L"\n\n_CURRENT_STATUS_LOGIN_ERROR_\n\n";
			}
		}
		else {
			system("cls");
			std::wcout << L"\n\n\n\t\t\tbye bye\n\n\t\t\t";
			Sleep(1500);
			break;
		}
	}
}

bool Login()
{
	std::wstring login, pass;

	while (true) {
		system("cls");
		std::wcout << L"\n\n\t\t\tДобро пожаловать!\n\n\t\t\t    Picture\n\n\n";
		std::wcout << L"Введите логин или \"exit\" для выхода: ";
		GetLine(login);
		if (login == L"exit" || login == L"Exit") {
			return false;
		}
		else {
			std::wcout << L"Введите пароль: ";
			GetLine(pass);

			for (size_t i = 0; i < userSize; i++) {
				if (login == loginArr[i] && pass == passArr[i]) {
					std::wcout << L"Добро пожаловать " << loginArr[i] << L"\n";
					std::wcout << L"Ваш уровень доступа: " << statusArr[i] << L"\n";
					currentId = userId[i];
					currentStatus = statusArr[i];
					Sleep(1600);
					return true;
				}
			}
			std::wcout << L"Неверный логин или пароль. Повторите попытку\n\n";
			Sleep(1500);
		}
	}

	return false;
}

void SuperAdminMenu() {
	std::wstring choose;
	while (true) {
		system("cls");

		std::wcout << L"\n\t\t\tГлавное меню\n\n";
		std::wcout << L"1 - начать продажу\n";
		std::wcout << L"2 - показать склад\n";
		std::wcout << L"3 - пополнить товары\n";
		std::wcout << L"4 - списать товары\n";
		std::wcout << L"5 - изменить цены\n";
		std::wcout << L"6 - редактировать склад\n";
		std::wcout << L"7 - редактировать сотрудника\n";
		std::wcout << L"8 - отчет о прибыли\n";
		std::wcout << L"0 - выход\n\n";
		std::wcout << L"Ввод: ";
		GetLine(choose);

		if (choose == L"1" && sizeSt > 0) {
			Selling();
		}
		else if (choose == L"2" && sizeSt > 0) {
			ShowStorage(); system("pause");
		}
		else if (choose == L"3" && sizeSt > 0) {
			AddProduct();
		}
		else if (choose == L"4" && sizeSt > 0) {
			RemoveProduct();
		}
		else if (choose == L"5" && sizeSt > 0) {
			ChangePrice();
		}
		else if (choose == L"6") {
			ChangeStorage();
		}
		else if (choose == L"7") {
			ChangeAccounts();
		}
		else if (choose == L"8") {
			ShowIncome();
		}
		else if (choose == L"0") {
			if (Logout()) {
				break;
			}
		}
		else {
			Err();
		}
	}
}

void AdminMenu()
{
	std::wstring choose;
	while (true) {
		system("cls");

		std::wcout << L"\n\t\t\tГлавное меню\n\n";
		std::wcout << L"1 - начать продажу\n";
		std::wcout << L"2 - показать склад\n";
		std::wcout << L"3 - пополнить товары\n";
		std::wcout << L"4 - списать товары\n";
		std::wcout << L"5 - редактировать сотрудника\n";
		std::wcout << L"6 - отчет о прибыли\n";
		std::wcout << L"0 - выход\n\n";
		std::wcout << L"Ввод: ";
		GetLine(choose);

		if (choose == L"1" && sizeSt > 0) {
			Selling();
		}
		else if (choose == L"2" && sizeSt > 0) {
			ShowStorage(); system("pause");
		}
		else if (choose == L"3" && sizeSt > 0) {
			AddProduct();
		}
		else if (choose == L"4" && sizeSt > 0) {
			RemoveProduct();
		}
		else if (choose == L"5") {
			ChangeAccounts();
		}
		else if (choose == L"6") {
			ShowIncome();
		}
		else if (choose == L"0") {
			if (Logout()) {
				break;
			}
		}
		else {
			Err();
		}
	}
}

void UserMenu()
{
	std::wstring choose;
	while (true) {
		system("cls");

		std::wcout << L"\n\t\t\tГлавное меню\n\n";
		std::wcout << L"1 - начать продажу\n";
		std::wcout << L"2 - показать склад\n";
		std::wcout << L"3 - отчет о прибыли\n";
		std::wcout << L"0 - выход\n\n";
		std::wcout << L"Ввод: ";
		GetLine(choose);

		if (choose == L"1" && sizeSt > 0) {
			Selling();
		}
		else if (choose == L"2" && sizeSt > 0) {
			ShowStorage(); system("pause");
		}
		else if (choose == L"3") {
			ShowIncome();
		}
		else if (choose == L"0") {
			if (Logout()) {
				break;
			}
		}
		else {
			Err();
		}
	}
}

bool Logout()
{
	std::wstring choose;
	while(true)
	{
		system("cls");
		std::wcout << L"Для подтверждения выхода введите свой пароль или \"exit\" для возврата в меню: ";
		GetLine(choose);
		if (choose == L"exit" || choose == L"Exit")
		{
			return false;
		}
		else if (choose == passArr[currentId] || choose == passArr[0])
		{
			return true;
		}
		else
		{
			Err();
		}
	}
}
