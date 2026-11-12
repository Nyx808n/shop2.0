#include "Storage.hpp"

size_t sizeSt = 0;
size_t* idArr = nullptr;
std::wstring* nameArr = nullptr;
size_t* countArr = nullptr;
double* priceArr = nullptr;
bool IsStorageCreated = false;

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
}
void AddProduct() {
	std::wstring chooseId, chooseCount, choose;
	int id = 0;
	size_t count = 0;
	while (true) {

	}
}