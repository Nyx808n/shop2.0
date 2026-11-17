#include "Storage.hpp"

size_t sizeSt = 0;
size_t* idArr = nullptr;
std::wstring* nameArr = nullptr;
size_t* countArr = nullptr;
double* priceArr = nullptr;
bool IsStorageCreated = false;
size_t maxStorageSize = 2350;
size_t currentStorageSize = 0;
double maxPrice = 10000000;

void CreateStorage(int mode) {
	if (mode == 0 && !IsStorageCreated) {
		const size_t staticSize = 10;
		size_t idArrStatic[staticSize]{ 1,2,3,4,5,6,7,8,9,10 };
		std::wstring nameArrStatic[staticSize]{
			L"\"Впечатление\" Клод Моне", L"\"Сад в Сен-Адрес\" Клод Моне",
			L"\"Звёздная ночь\" Ван Гог", L"\"Цветущие ветки миндаля\" Ван Гог",
			L"\"Тонущий корабль\" Иван Айвазовский", L"\"Керчь\" Иван Айвазовский",
			L"\"Черный круг\" Казимир Малевич", L"\"Черный квадрат\" Казимир Малевич",
			L"\"King Kevin\" Ванесса Стокард", L"\"Satan\" Ванесса Стокард"
		};

		size_t countArrStatic[staticSize]{3, 4, 5, 3, 6, 3, 4, 7, 8, 4};
		double priceArrStatic[staticSize]{ 95000.0, 79000.0, 99000.0, 87999.0, 79000.0, 63600.0, 53990.0, 43990.0, 24294, 21432};

		sizeSt = staticSize;
		idArr = new size_t[sizeSt];
		nameArr = new std::wstring[sizeSt];
		countArr = new size_t[sizeSt];
		priceArr = new double[sizeSt];

		FillArray(idArr, idArrStatic, sizeSt);
		FillArray(nameArr, nameArrStatic, sizeSt);
		FillArray(countArr, countArrStatic, sizeSt);
		FillArray(priceArr, priceArrStatic, sizeSt);

		for (size_t i = 0; i < sizeSt; i++)
		{
			currentStorageSize += countArrStatic[i];
		}
		IsStorageCreated = true;
	}

	else if (mode == 1) {

	}
	else {
		std::wcout << L"Склад уже создан\n\n";
	}
	
}
void ShowStorage(int mode) {
	if (mode == 0) {
		system("cls");
		std::wcout << L"\n\n\t\tТовары\n\n";
		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Название товара\t\t\t\t\t"
			<< L"Кол-во\t" << L"Цена\n\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(70) << nameArr[i]
				<< L"\t" << countArr[i] << L"\t" << priceArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		system("pause");
	}
	else if (mode == 1) {
		system("cls");
		std::wcout << L"\n\n\t\tПополнение склада\n\n";
		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Название товара\t\t\t\t\t"
			<< L"Кол-во\t\n";;
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(70) << nameArr[i]
				<< L"\t" << countArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		std::wcout << L"Товара на складе: " << currentStorageSize << L" из " << maxStorageSize << "\n";
	}
	else if (mode == 2) {
		system("cls");
		std::wcout << L"\n\n\t\tСписание склада\n\n";
		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Название товара\t\t\t\t\t"
			<< L"Кол-во\t\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(70) << nameArr[i]
				<< L"\t" << countArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		std::wcout << L"Товара на складе: " << currentStorageSize << L" из " << maxStorageSize << "\n";
	}
	else if (mode == 3) {
		system("cls");
		std::wcout << L"\n\n\t\tИзменение цены\n\n";
		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Название товара\t\t\t\t"
			<< L"Цена\t\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(70) << nameArr[i]
				<< L"\t" << priceArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
	}
}
void AddProduct() {
	std::wstring chooseId, chooseCount, choose;
	int id = 0;
	size_t count = 0;
	while (true) {
		ShowStorage(1);
		std::wcout << L"\nВведите ID товара или \"exit\" для выхода: ";
		GetLine(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции добавления товара\n\n";
			Sleep(1500);
			return;
		}
		else if (IsNumber(chooseId)) {
			id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1) {
				Err();
			}
			else {
				std::wcout << L"Введите кол-во товара для пополнения: ";
				GetLine(chooseCount);

				if (IsNumber(chooseCount)) {
					count = std::stoull(chooseCount);
					if (count < 0 || count > maxStorageSize - currentStorageSize)
					{
						std::wcout << L"Некоррректноее кол-во! На складе осталось " << maxStorageSize - currentStorageSize << L" свободных мест\n\n";
						Sleep(1500);
					}
					else {
						while (true)
						{
							system("cls");
							std::wcout << nameArr[id] << L"\t" << countArr << L"---->"
								<< countArr[id] + count << L"\n\n";
							std::wcout << L"Подтвердить?\n1 - Да\n2 - Нет\n\nВвод: ";
							GetLine(choose);
							if (choose == L"1")
							{
								std::wcout << L"Товар успешно пополнен \n\n";
								countArr[id] += count;
								currentStorageSize += count;
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена пополнения " << nameArr[id] << L"\n";
								Sleep(1500);
								break;
							}
							else {
								Err();
							}
						}
					}
				}
			}
		}
	}
}

void RemoveProduct()
{
	std::wstring chooseId, chooseCount, choose;
	int id = 0;
	size_t count = 0;
	while (true) {
		ShowStorage(2);
		std::wcout << L"\nВведите ID товара или \"exit\" для выхода: ";
		GetLine(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции списания товара\n\n";
			Sleep(1500);
			return;
		}
		else if (IsNumber(chooseId)) {
			id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1) {
				Err();
			}
			else {
				std::wcout << L"Введите кол-во товара для списания: ";
				GetLine(chooseCount);

				if (IsNumber(chooseCount)) {
					count = std::stoull(chooseCount);
					if (count < 0 || count > countArr[id])
					{
						std::wcout << L"Некоррректноее кол-во! На складе осталось " << count 
							<< L" выбранного товара\n\n";
						Sleep(1500);
					}
					else {
						while (true)
						{
							system("cls");
							std::wcout << nameArr[id] << L"\t" << countArr << L"---->"
								<< countArr[id] - count << L"\n\n";
							std::wcout << L"Подтвердить?\n1 - Да\n2 - Нет\n\nВвод: ";
							GetLine(choose);
							if (choose == L"1")
							{
								std::wcout << L"Товар успешно списан \n\n";
								countArr[id] -= count;
								currentStorageSize -= count;
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена списания " << nameArr[id] << L"\n";
								Sleep(1500);
								break;
							}
							else {
								Err();
							}
						}
					}
				}
			}
		}
	}
}

void ChangePrice()
{
	std::wstring chooseId, choosePrice, choose;
	int id = 0;
	double price = 0;
	while (true) {
		ShowStorage(3);
		std::wcout << L"\nВведите ID товара или \"exit\" для выхода: ";
		GetLine(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции изменения цены\n\n";
			Sleep(1500);
			return;
		}
		else if (IsNumber(chooseId)) {
			id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1) {
				Err();
			}
			else {
				std::wcout << L"Введите новую цену: ";
				GetLine(choosePrice);

				if (IsNumber(choosePrice)) {
					price = std::stod(choosePrice);
					if (price < 0 || price > maxPrice)
					{
						std::wcout << L"Некоррректная цена! Максимально возможная цена: " << maxPrice << L"рублей?\n\n";
						Sleep(1500);
					}
					else {
						while (true)
						{
							system("cls");
							std::wcout << nameArr[id] << L"\t" << priceArr << L"---->"
								<< price << L"\n\n";
							std::wcout << L"Подтвердить?\n1 - Да\n2 - Нет\n\nВвод: ";
							GetLine(choose);
							if (choose == L"1")
							{
								std::wcout << L"Успешная изменение цены \n\n";
								priceArr[id] = price;
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена изменения стоимости товара " << nameArr[id] << L"\n";
								Sleep(1500);
								break;
							}
							else {
								Err();
							}
						}
					}
				}
			}
		}
	}
}

void ChangeStorage()
{
}
