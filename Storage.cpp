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
			std::wcout << idArr[i] << L"\t" << std::fixed << std::left << std::setw(70) << nameArr[i]
				<< L"\t" << countArr[i] << L"\t" << std::setprecision(2) << priceArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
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
		std::wcout << L"Товара на складе: " << currentStorageSize << L" из " << maxStorageSize << L"\n";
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
		std::wcout << L"Товара на складе: " << currentStorageSize << L" из " << maxStorageSize << L"\n";
	}
	else if (mode == 3) {
		system("cls");
		std::wcout << L"\n\n\t\tИзменение цены\n\n";
		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Название товара\t\t\t\t"
			<< L"Цена\t\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" <<  std::fixed << std::left << std::setw(70) << nameArr[i]
				<< L"\t" << std::setprecision(2) << priceArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
	}
	else if (mode == 4) {
		system("cls");
		std::wcout << L"\n\n\t\tТовары \"Picture\"\n\n";
		std::wcout << L"ID\t" << L"Название товара\t\n";
		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << nameArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
	}
	else {
		std::wcerr << L"_SHOW_STORAGE_MODE_NOT_FOUND\n\n";
		Sleep(1500);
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
							std::wcout << nameArr[id] << L"\t" << countArr[id] << L"---->"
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
							std::wcout << nameArr[id] << L"\t" << countArr[id] << L"---->"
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
	std::wstring choose;
	while (true) {
		system("cls");
		std::wcout << L"\n\n\t\t\tРедактирование склада\n\n";
		std::wcout << L"1 - добавление нового товара\n";
		std::wcout << L"2 - изменить название товара\n";
		std::wcout << L"3 - удаление товара\n";
		std::wcout << L"4 - изменить лимиты склада\n";
		std::wcout << L"0 - выход\n\n";
		std::wcout << L"Ввод: ";
		GetLine(choose);

		if (choose == L"1") {
			AddNewProduct();
		}
		else if (choose == L"2" && sizeSt > 0) {
			ChangeProductName();
		}
		else if (choose == L"3" && sizeSt > 0) {
			DeleteProduct();
		}
		else if (choose == L"4") {
			ChangeStorageLimits();
		}
		else if (choose == L"0") {
			std::wcout << L"Редактирование склада закончено";
			break;
		}
		else {
			if (sizeSt < 1) {
				std::wcout << L"\nСклад пуст\n\n";
			}
			Err();
		}
	}
}

void AddNewProduct()
{
	std::wstring chooseName, chooseCount, choosePrice, choose;
	size_t count = 0;
	double price = 0;
	while (true) {
		while (true) {
			system("cls");

			std::wcout << L"Введите название нового товара или \"exit\" для выхода: ";
			GetLine(chooseName);
			if (chooseName == L"exit" || chooseName == L"Exit")
			{
				std::wcout << L"Завершение добавления нового товара\n\n";
				Sleep(1500);
				return;
			}
			if (chooseName.size() < 3 || chooseName.size() > 70) {
				std::wcout << L"Ошибка длины названия товара\n";
				std::wcout << L"Допустимое значение от 3 до 70 символов\n\n";
				Sleep(1600);
				continue;
			}
			if (IsNotSame(chooseName, nameArr, sizeSt)) {
				break;
			}
			else {
				std::wcout << L"Данный товар уже есть на складе\n\n";
			}
		}
		while (true) {
			system("cls");

			std::wcout << L"Товара на складе: " << currentStorageSize << L" из " << maxStorageSize << L"\n";
			std::wcout << L"Введите количество нового товара или \"exit\" для выхода: ";
			GetLine(chooseCount);
			if (chooseCount == L"exit" || chooseCount == L"Exit")
			{
				std::wcout << L"Отмена добавления нового товара\n\n";
				Sleep(1500);
				return;
			}
			if (IsNumber(chooseCount)) {
				count = std::stoull(chooseCount);
				if (count < 0 || count > maxStorageSize - currentStorageSize)
				{
					std::wcout << L"Некоррректноее кол-во! На складе осталось " << maxStorageSize - currentStorageSize << L" свободных мест\n\n";
					Sleep(1500);
				}
				else {
					break;
				}
			}
		}
		while (true) {
			system("cls");

			std::wcout << L"Введите стоимость нового товара или \"exit\" для выхода: ";
			GetLine(choosePrice);
			if (choosePrice == L"exit" || choosePrice == L"Exit")
			{
				std::wcout << L"Отмена добавления нового товара\n\n";
				Sleep(1500);
				return;
			}
			if (IsNumber(choosePrice)) {
				price = std::stoull(choosePrice);
				if (price < 0 || price > maxPrice)
				{
					std::wcout << L"Некоррректная цена! Максимально возможная цена: " << maxPrice << L"рублей?\n\n";
					Sleep(1500);
				}
				else {
					break;
				}
			}
		}
		while (true) {
			system("cls");
			std::wcout << L"Новый товар: " << chooseName << L"\n";
			std::wcout << L"Кол-во: " << count << L"\n";
			std::wcout << L"Цена: " << std::fixed << std::setprecision(2) << price << L"\n";
			std::wcout << L"Подтвердить?\n1- да\n2 - нет\n\nВвод: " << chooseName << L"\n";
			GetLine(choose);
			if (choose == L"1") {
				std::wcout << L"Загрузка новых данных в базу данных";
				for (size_t i = 0; i < 3; i++)
				{
					Sleep(650);
					std::wcout << L".";
				}
				ArrPushBack(idArr, sizeSt);
				ArrPushBack(nameArr, sizeSt);
				ArrPushBack(countArr, sizeSt);
				ArrPushBack(priceArr, sizeSt);

				sizeSt++;
				idArr[sizeSt - 1] = sizeSt;
				nameArr[sizeSt - 1] = chooseName;
				countArr[sizeSt - 1] = count;
				priceArr[sizeSt - 1] = price;
				currentStorageSize += count;

				std::wcout << L"\n\nНовый товар успешно добавлен\n\n";
				Sleep(1500);
				break;
			}
			else if (choose == L"2") {
				std::wcout << L"Отмена\n\n";
				Sleep(1500);
				break;
			}
			else {
				Err();
			}
		}
	}
}

void ChangeProductName()
{
	std::wstring chooseName, chooseId, choose;
	int id = 0;
		while (true) {
			system("cls");

			ShowStorage(4);
			std::wcout << L"Введите ID товара или \"exit\" для выхода: ";
			GetLine(chooseId);
			if (chooseId == L"exit" || chooseId == L"Exit")
			{
				std::wcout << L"Завершение изменения названия товара\n\n";
				Sleep(1500);
				return;
			}

			if (IsNumber(chooseId)) {
				id = std::stoi(chooseId) - 1;
				if (id < 0 || id > sizeSt - 1) {
					Err();
				}
				else {
					std::wcout << L"Введите новое название товара: ";
					GetLine(chooseName);


					if (chooseName.size() < 3 || chooseName.size() > 70) {
						std::wcout << L"Ошибка длины названия товара\n";
						std::wcout << L"Допустимое значение от 3 до 70 символов\n\n";
						Sleep(1600);
						continue;
					}
					if (!IsNotSame(chooseName, nameArr, sizeSt)) {
						std::wcout << L"Данный товар уже есть на складе\n\n";
					}
					else {
						while (true) {
							system("cls");
							std::wcout << nameArr[id] << L"---->" << chooseName << L"\n\n";
							std::wcout << L"Подтвердить?\n1 - Да\n2 - Нет\n\nВвод: ";
							GetLine(choose);
							if (choose == L"1")
							{
								std::wcout << L"Успешная изменение названия товара\n\n";
								nameArr[id] = chooseName;
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена изменения названия товара " << nameArr[id] << L"\n";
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

void DeleteProduct()
{
	std::wstring chooseId, pass;
	int id = 0;

	while (true) {
		system("cls");

		ShowStorage(4);
		std::wcout << L"Введите ID товара или \"exit\" для выхода: ";
		GetLine(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции удаления товара\n\n";
			Sleep(1500);
			return;
		}

		if (IsNumber(chooseId)) {
			id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1) {
				Err();
			}
			else {
				std::wcout << L"Подтвердите удаление товара: " << nameArr[id] << L"\nВведите пароль Супер Администратора: ";
				GetLine(pass);
				if (pass == passArr[0]) {
					std::wcout << L"Удаление товара";
					for (size_t i = 0; i < 3; i++)
					{
						Sleep(650);
						std::wcout << L".";
					}
					Sleep(650);

					ArrDeleteByIndex(idArr, sizeSt, id);
					ArrDeleteByIndex(nameArr, sizeSt, id);
					currentStorageSize -= countArr[id];
					ArrDeleteByIndex(countArr, sizeSt, id);
					ArrDeleteByIndex(priceArr, sizeSt, id);
					sizeSt--;
					for (size_t i = id; i < sizeSt; i++)
					{
						idArr[i] = i + 1;
					}

					std::wcout << L"\n\nТовар успешно удален\n\n";
					Sleep(1500);
					continue;
				}
				else {
					Err();
				}
			}
		}
	}
}

void ChangeStorageLimits() {
	std::wstring chooseSize, choose;
	size_t size = 0;

	while (true)
	{
		system("cls");
		if (currentStatus != L"SuperAdmin")
		{
			std::wcout << L"У вас недостаточно полномочий\n\n";
			Sleep(1200);
			return;
		}
		std::wcout << L"Текущий размер склада: " << maxStorageSize << L"\n\n";
		std::wcout << L"Введите новый размер склада или \"exit\" для выхода: ";
		GetLine(chooseSize);
		if (chooseSize == L"exit" || chooseSize == L"Exit")
		{
			std::wcout << L"Отмена изменения размера склада\n\n";
			Sleep(1500);
			return;
		}
		if (IsNumber(chooseSize))
		{
			size = std::stoull(chooseSize);
			if (size < currentStorageSize || size > 100000)
			{
				Err();
			}
			else
			{
				std::wcout << L"Введите пароль для подтверждения: ";
				GetLine(choose);
				if (choose == passArr[0])
				{
					maxStorageSize = size;
					std::wcout << L"Успешно\n";
					Sleep(1200);
					return;
				}
				else
				{
					Err();
				}
			}
		}
	}
}
