#include "Sellings.hpp"

size_t checkSize = 0;
size_t* idArrCheck = nullptr;
std::wstring* nameArrCheck = nullptr;
size_t* countArrCheck = nullptr;
double* priceArrCheck = nullptr;
double* totalPriceArrCheck = nullptr;

double cashIncome = 0.0;
double nonCashIncome = 0.0;
double cashBox = rand() % 100000 + 50000;

void Selling()
{
	std::wstring chooseId;
	int id = 0;
	bool isSellingBegin = false;

	while (true)
	{
		ShowStorage();
		std::wcout << L"Введите ID товара для покупки или \"exit\" для завершения покупок: ";
		GetLine(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit" && !isSellingBegin)
		{
			std::wcout << L"Выход, вы ничего не купили\n\n";
			Sleep(1500);
			return;
		}
		else if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Выбор товаров завершен\n\n";
			Sleep(1500);
			return;
		}
		else if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Err();
			}
			else
			{

			}
		}
		else
		{

		}

		
	}
}
