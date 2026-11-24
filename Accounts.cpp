#include "Accounts.hpp"

size_t userSize = 3;
size_t currentId = 0;
std::wstring currentStatus;

std::wstring* loginArr = new std::wstring[userSize]{ L"admin", L"user1", L"user2"};
std::wstring* passArr = new std::wstring[userSize]{ L"admin", L"user1", L"user2" };
std::wstring* statusArr = new std::wstring[userSize]{ L"SuperAdmin", L"Admin", L"User" };

size_t* userId = new size_t[userSize] {0, 1, 2};

void ChangeAccounts()
{
	std::wstring choose;
	while (true) {
		system("cls");
		std::wcout << L"\n\n\t\t\tРедактирование учетных записей сотрудников\n\n";
		std::wcout << L"1 - создать новый аккаунт\n";
		std::wcout << L"2 - показать всех сотрудников\n";
		std::wcout << L"3 - изменить пароль\n";
		std::wcout << L"4 - изменить уровень доступа\n";
		std::wcout << L"5 - редактировать премии и штрафы сотрудников\n";
		std::wcout << L"6 - удалить аккаунт\n";
		std::wcout << L"0 - выход\n\n";
		std::wcout << L"Ввод: ";
		GetLine(choose);

		if (choose == L"1") {
			CreateNewAccount();
		}
		else if (choose == L"2") {

		}
		else if (choose == L"3") {

		}
		else if (choose == L"4") {

		}
		else if (choose == L"5") {

		}
		else if (choose == L"6") {

		}
		else if (choose == L"0") {
			std::wcout << L"Редактирование учетных записей сотрудников закончено";
			Sleep(1500);
			break;
		}
		else {
			Err();
		}
	}
}

void CreateNewAccount()
{
	std::wstring chooseLogin, choosePass, chooseStatus, choose;
	while (true) {
		while (true) {
			system("cls");
			std::wcout << L"Введите логин для нового пользователя или \"exit\" для выхода: ";
			GetLine(chooseLogin);
			if (chooseLogin == L"exit" || chooseLogin == L"Exit")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				return;
			}
			if (true)
			{
				break;
			}
		}
	}
}
