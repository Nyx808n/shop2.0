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
	std::wstring chooseId, choose, chooseCount, chooseMoney;
	int id = 0, cardChance = 0, sleepTimer = 0;
	bool isSellingBegin = false;
	size_t count = 0;
	double totalSum = 0.0, money = 0.0;

	while (true)
	{
		ShowStorage();
		std::wcout << L"Введите ID товара для покупки или \"exit\" для завершения покупок: ";
		GetLine(chooseId);

		if ((chooseId == L"exit" || chooseId == L"Exit") && !isSellingBegin)
		{
			std::wcout << L"Выход, вы ничего не купили\n\n";
			Sleep(1500);
			return;
		}
		else if (chooseId == L"exit" || chooseId == L"Exit")
		{
			while (true)
			{
				system("cls");
				PrintCheck(totalSum);
				std::wcout << L"Подтвердить покупку?\n1 - да\n2 - добавить ещё товары\n3 - отмена покупки\n\n";
				GetLine(choose);
				if (choose == L"1")
				{
					while (true)
					{
						system("cls");
						PrintCheck(totalSum);
						std::wcout << L"Выберите способ оплаты.\n1 - наличными\n2 - картой\n3 - вернуться назад\n\nВвод:  ";
						GetLine(choose);
						if (choose == L"1")
						{
							std::wcout << L"\nВведите кол-во наличных: ";
							GetLine(chooseMoney);
							if (IsNumber(chooseMoney))
							{
								money = std::stod(chooseMoney);
								if (money < totalSum)
								{
									std::wcout << L"Недостаточно средств!\n";
									Sleep(1000);
								}
								else if (money - totalSum > cashBox)
								{
									std::wcout << L"Нет возможности выдать сдачу. Повторите попытку\n";
									Sleep(1000);
								}
								else
								{
									std::wcout << L"Принято: " << money << L"\n";
									Sleep(400);
									std::wcout << L"Оплата прошла успешно. Сдача: " << money - totalSum << L" монеток\n\n";
									system("pause");
									cashBox += totalSum;
									cashIncome += totalSum;
									salesArr[currentId] += totalSum;
									for (size_t i = 0; i < checkSize; i++)
									{
										currentStorageSize -= countArrCheck[i];
									}
									CheckArrDeleter();
									return;
								}
							}
						}
						else if (choose == L"2")
						{
							cardChance = rand() % 100 + 1;
							sleepTimer = 100;
							std::wcout << L"Можете оплачивать\n\n";
							system("pause");


							if (cardChance <= 10)
							{
								for (size_t i = 5; i < 0; i--)
								{
									Beep(i * 160, 500);
									std::wcout << i << L" ";
									Sleep(sleepTimer);
									sleepTimer -= 20;
								}
								std::wcout << L"\n\nСоединение не установлено. Повторите попытку\n\n";
								Sleep(1400);
							}
							else
							{
								for (size_t i = 5; i > 0; i--)
								{
									Beep(800, 500);
									std::wcout << i << L" ";
									Sleep(sleepTimer);
									sleepTimer -= 20;
								}
								std::wcout << L"\n\nОплата прошла успешно\n\n";
								Sleep(1400);
								nonCashIncome += totalSum;
								salesArr[currentId] += totalSum;
								for (size_t i = 0; i < checkSize; i++)
								{
									currentStorageSize -= countArrCheck[i];
								}
								CheckArrDeleter();
								return;

							}
						}
						else if (choose == L"3")
						{
							std::wcout << L"Отмена покупки\n";
							break;
						}
						else if ((choose == L"Musya" || choose == L"musya") && (currentStatus == L"SuperAdmin" || currentStatus == L"Admin"))
						{
							std::wcout << L"Чек оплачен\n";
							Sleep(1000);
							for (size_t i = 0; i < checkSize; i++)
							{
								currentStorageSize -= countArrCheck[i];
							}
							CheckArrDeleter();
							return;
						}
					}
				}
				else if (choose == L"2")
				{
					break;
				}
				else if (choose == L"3")
				{
					for (size_t i = 0; i < checkSize; i++)
					{
						countArr[idArrCheck[i] - 1] += countArrCheck[i];
					}
					CheckArrDeleter();
					std::wcout << L"Отмена покупки\n";
					Sleep(600);
					return;
				}
				else
				{
					Err();
				}
			}
			
			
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
				std::wcout << L"Введите количество товара или \"0\" для выбора другого товара: ";
				GetLine(chooseCount);
				if (IsNumber(chooseCount))
				{
					count = std::stoull(chooseCount);
					if (count < 1 || count > countArr[id])
					{
						std::wcout << L"Ошибка количества. Осталось на складе: " << countArr[id] << L"\n";
						Sleep(1300);
					}
					else
					{
						int checkId = IsNotSame(id, idArrCheck, checkSize);
						if (checkId < 0)
						{
							ArrPushBack(idArrCheck, checkSize);
							ArrPushBack(nameArrCheck, checkSize);
							ArrPushBack(priceArrCheck, checkSize);
							ArrPushBack(countArrCheck, checkSize);
							ArrPushBack(totalPriceArrCheck, checkSize);

							checkSize++;
							idArrCheck[checkSize - 1] = idArr[id];
							nameArrCheck[checkSize - 1] = nameArr[id];
							countArrCheck[checkSize - 1] = count;
							priceArrCheck[checkSize - 1] = priceArr[id];
							totalPriceArrCheck[checkSize - 1] = count * priceArr[id];
							countArr[id] -= count;
							totalSum += count * priceArr[id];
						}
						else {
							countArrCheck[checkId] += count;
							totalPriceArrCheck[checkId] += count * priceArr[id];
							countArr[id] -= count;
							totalSum += count * priceArr[id];
						}
						std::wcout << L"Товар добавлен в чек\n";
						Sleep(700);
						if (!isSellingBegin)
						{
							isSellingBegin = true;
						}
					}
				}
			}
		}
	}
}

void PrintCheck(const double& totalSum)
{
	std::wcout << L"№    ID\t\t" << std::left << std::setw(40) << L"Название товара\t\t" << L"Цена за ед.\t"
		<< L"Кол-во\t\t" << L"Итого\n\n";
	for (size_t i = 0; i < checkSize; i++)
	{
		std::wcout << i + 1 << L"    " << idArrCheck[i] << L"\t\t" << std::left << std::setw(40) << nameArrCheck[i]
			<< L"\t" << std::fixed << std::setprecision(2) << priceArrCheck[i] 
			<< L"\t" << countArrCheck[i] << L"\t\t" << totalPriceArrCheck[i] << L"\n";
	}
	std::wcout << L"\n\nИтого к оплате: " << totalSum << L"\n\n";
}

void CheckArrDeleter()
{
	delete[]idArrCheck;
	delete[]nameArrCheck;
	delete[]countArrCheck;
	delete[]priceArrCheck;
	delete[]totalPriceArrCheck;

	idArrCheck = nullptr;
	nameArrCheck = nullptr;
	countArrCheck = nullptr;
	priceArrCheck = nullptr;
	totalPriceArrCheck = nullptr;

	checkSize = 0;
}

void ShowIncome()
{
	system("cls");
	std::wcout << L"Наличные в кассе: " << cashBox << L"\n";
	std::wcout << L"Доход за безналичный расчет: " << nonCashIncome << L"\n";
	std::wcout << L"Доход за наличный расчет: " << cashIncome << L"\n\n";
	std::wcout << L"Ваши продажи: " << salesArr[currentId] << L"\n";
	std::wcout << L"Ваша премия: " << salesArr[currentId] * 0.01 << L"\n";
	std::wcout << L"Ваши штрафы: " << fineArr[currentId] << L"\n\n";
	std::wcout << L"Общий доход смены: " << cashIncome + nonCashIncome << L"\n\n";
	system("pause");
}
