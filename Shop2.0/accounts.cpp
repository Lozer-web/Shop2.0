#include "accounts.hpp"

size_t usersize = 3;
size_t currentid = 0;
std::wstring currentstatus;

std::wstring* loginArr = new std::wstring[usersize]{L"Swarznigga", L"Smaev", L"Laid"};
std::wstring* passArr = new std::wstring[usersize]{ L"superkoch", L"9september", L"2010legend" };
std::wstring* statusArr = new std::wstring[usersize]{ L"Superadmin", L"Liladmin", L"Justdude" };
size_t* useridArr = new size_t[usersize]{0, 1, 2};

size_t maxLogin = 15;
size_t minLogin = 5;
size_t maxPass = 13;
size_t minPass = 8;

std::unordered_set<wchar_t> loginSymbols;
std::unordered_set<wchar_t> passSymbols;


void ChangeAccs()
{
	while (true)
	{
		std::wstring choose;
		system("cls");
		std::wcout << L"\n\n\t\t\tРедактор учетных записей \"Горила-Варила\"\n\n";
		std::wcout << L"1 - Создать новый аккаунт\n";
		std::wcout << L"2 - Показать всех сотрудников\n";
		std::wcout << L"3 - Изменить пароль\n";
		std::wcout << L"4 - Изменить уровни доступа\n";
		std::wcout << L"5 - Редактировать премии и штрафов сотрудинков\n";
		std::wcout << L"6 - Удалить аккаунт\n";
		std::wcout << L"0 - Выход\n";
		std::wcout << L"Ввод: ";
		Getline(choose);

		if (choose == L"1")
		{

		}
		else if (choose == L"2")
		{

		}
		else if (choose == L"3")
		{

		}
		else if (choose == L"4")
		{

		}
		else if (choose == L"5")
		{

		}
		else if (choose == L"6")
		{

		}
		else if (choose == L"0")
		{
			std::wcout << L"Выход из редактора склада\n";
			Sleep(1500);
			break;
		}
		else
		{
			Err();
		}
	}
}

void CreateNewAcc() 
{
	std::wstring chooseLogin, choosePass, chooseStatus, choose;
	while (true)
	{
		while (true)
		{
			system("cls");
			std::wcout << L"Введите логин нового пользователя или \"exit\" для выхода: ";
			Getline(chooseLogin);

			if (chooseLogin == L"exit" || chooseLogin == L"Exit")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				return;
			}

			if (CheckLogin(chooseLogin))
			{
				break;
			}
		}

		while (true)
		{
			system("cls");
			std::wcout << L"Введите пароль нового пользователя или \"exit\" для выхода: ";
			Getline(choosePass);

			if (choosePass == L"exit" || choosePass == L"Exit")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				return;
			}

			if (CheckPass(choosePass))
			{
				break;
			}
		}

		while (true)
		{
			system("cls");
			std::wcout << L"1 - Сотрудник\n";
			std::wcout << L"2 - Администратор\n";
			std::wcout << L"Введите роль нового пользователя или \"exit\" для выхода: ";
			Getline(choose);

			if (choose == L"exit" || choose == L"Exit")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				return;
			}

			if (choose == L"1")
			{
				chooseStatus = L"User";
				break;
			}
			else if (choose == L"2")
			{
				std::wcout << L"Для подтверждения введите паролль Супер Админа";
				Getline(choose);

				if (choose == passArr[0])
				{
					chooseStatus = L"Admin";
					break;
				}
				else
				{
					Err();
				}
			}
			else
			{
				Err();
			}
		}

		while (true)
		{
			system("cls");
			std::wcout << L"Логин: " << chooseLogin << L"\n";
			std::wcout << L"Пароль: " << choosePass << L"\n";
			std::wcout << L"Роль: " << chooseStatus << L"\n";
			std::wcout << L"Подтвердить?\n1 - да\n2 - нет\n\nВвод:";
			Getline(choose);

			if (choose == L"1")
			{
				std::wcout << L"Создание учетной записи";

				for (size_t i = 0; i < 5; i++)
				{
					Sleep(500);
					std::wcout << L" .";
				}

				Sleep(500);

				ArrPushBack(useridArr, usersize);
				ArrPushBack(loginArr, usersize);
				ArrPushBack(passArr, usersize);
				ArrPushBack(statusArr, usersize);
				ArrPushBack(salesArr, usersize);
				ArrPushBack(fineArr, usersize);

				usersize++;

				useridArr[usersize - 1] = usersize - 1;
				loginArr[usersize - 1] = chooseLogin;
				passArr[usersize - 1] = choosePass;
				statusArr[usersize - 1] = chooseStatus;
				salesArr[usersize - 1] = 0.0;
				fineArr[usersize - 1] = 0.0;
				return;
			}
			else if (choose == L"2")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				return;
			}
			else
			{
				Err();
			}
		}
	}
}  //есть ошибки ченкуть после написания кода//есть ошибки ченкуть после написания кода


void CreateSet()
{
	for (wchar_t i = L'0'; i < L'9'; i++)
	{
		loginSymbols.insert(i);
	}

	for (wchar_t i = L'A'; i < L'Z'; i++)
	{
		loginSymbols.insert(i);
	}

	for (wchar_t i = L'a'; i < L'z'; i++)
	{
		loginSymbols.insert(i);
	}

	for (wchar_t i = L'!'; i < L'~'; i++)
	{
		passSymbols.insert(i);
	}

	isSetCreated = true;
}
//errors ^^^
bool CheckLogin(const std::wstring& login)
{
	if (login.size() < minLogin || login.size() > maxLogin)
	{
		std::wcout << L"Ошибка длины логина. Допустимо от "
			<< minLogin << L" до " << maxLogin << L" символов\n\n";
		Sleep(1500);
		return false;
	}

	if (!IsNotSame(login, loginArr, usersize))
	{
		std::wcout << L"Такой пользователь уже создан\n\n";
		Sleep(1500);
		return false;
	}

	if (std::iswdigit(login[0]))
	{
		std::wcout << L"Логин не может начинаться с цифры";
		Sleep(1500);
		return false;
	}

	int count = 0;

	for (size_t i = 0; i < login.size(); i++)
	{
		if (!loginSymbols.count(login[i]))
		{
			std::wcout << L"Недопустимые символы в логине!\n";
			std::wcout << L"Допускаются: A-Z, a-z, 0-9\n";
			Sleep(1500);
			return false;
		}

		if (!std::iswdigit(login[i]) && count < 4)
		{
			count++;
		}
	}

	if (count < 4)
	{
		std::wcout << L"Слишоком мало буквенных символов в логине. Минимум 4";
		Sleep(1500);
		return false;
	}
}

bool CheckPass(const std::wstring& pass)
{
	if (pass.size() < minPass || pass.size() > maxPass)
	{
		std::wcout << L"Ошибка длины логина. Допустимо от "
			<< minPass << L" до " << maxPass << L" символов\n\n";
		Sleep(1500);
		return false;
	}

	int numberCount = 0, symbolCount = 0, letterCount = 0, letterUpperCount = 0;

	for (size_t i = 0; i < pass.size(); i++)
	{
		if (!passSymbols.count(pass[i]))
		{
			std::wcout << L"Недопустимые символы в пароле!\n";
			std::wcout << L"Допускаются: A-Z, a-z, 0-9 и спец.символы\n";
			Sleep(1500);
			return false;
		}

		if (!std::iswdigit(pass[i]) && numberCount < 3)
		{
			numberCount++;
		}

		if (pass[i] >= L'A' && pass[i] <= L'Z' && letterUpperCount < 1)
		{
			letterUpperCount++;
		}

		if (pass[i] >= L'a' && pass[i] <= L'z' && letterCount < 3)
		{
			letterCount++;
		}
		else
		{
			symbolCount++;
		}
	}

	if (numberCount < 3 || letterCount < 3 || letterUpperCount < 1 || symbolCount < 1)
	{
		std::wcout << L"Некорректный пароль. Минимальные требования:\n";
		std::wcout << L"Цифры - 3\n";
		std::wcout << L"Нижний регистр букв - 3\n";
		std::wcout << L"Верхний регистр - 1\n";
		std::wcout << L"Спецсимволы - 1\n";
		Sleep(1500);
		return false;
	}
}

void ShowUsers(int mode)
{
	if (mode == 0)
	{
		system("cls");

		std::wcout << L"ID\t" << std::left << std::setw(loginArr[2].size() + 1) << L"Логин\t" << std::setw(passArr[2].size() + 1)
			<< L"Пароль\t\t" << std::setw(statusArr[0].size() + 1) << L"Роль\t\t" << L"Продажи\t\t" << L"Штрафы\n\n";

		for (size_t i = 0; i < usersize; i++)
		{
			std::wcout << useridArr[i] << L"\t" << std::left << std::setw(loginArr[2].size() + 1) << loginArr[i] << L"\t"
				<< std::setw(passArr[2].size() + 1) << passArr[i] << L"\t\t" << std::setw(statusArr[0].size() + 1) << statusArr[i]
				<< L"\t\t" << std::fixed << std::setprecision(2) << salesArr[i] << L"\t\t" << fineArr[i] << L"\n";
		}
	}
	else if (mode == 1)
	{
		system("cls");

		std::wcout << L"ID\t" << std::left << std::setw(loginArr[2].size() + 1) << L"Логин\t" << std::setw(passArr[2].size() + 1)
			<< L"Пароль\t\t" << std::setw(statusArr[0].size() + 1) << L"Роль\t\t" << L"Продажи\t\t" << L"Штрафы\n\n";

		for (size_t i = 1; i < usersize; i++)
		{
			std::wcout << useridArr[i] << L"\t" << std::left << std::setw(loginArr[2].size() + 1) << loginArr[i] << L"\t"
				<< std::setw(passArr[2].size() + 1) << passArr[i] << L"\t\t" << std::setw(statusArr[0].size() + 1) << statusArr[i]
				<< L"\t\t" << std::fixed << std::setprecision(2) << salesArr[i] << L"\t\t" << fineArr[i] << L"\n";
		}
	}
}

void ChangePass()
{
	std::wstring chooseId, choose, currentPass, newPass, verifyPass;
	int id = 0;

	while (true)
	{
		if (currentstatus == L"SuperAdmin")
		{
			ShowUsers(0);
		}
		else if (currentstatus == L"Admin")
		{
			ShowUsers(1);
		}
		else
		{
			std::wcerr << L"\n\n_CHANGE_PASS_ACCESS_ERROR_\n\n";
			Sleep(1500);
			return;
		}

		std::wcout << L"Введите ID пользователя или \"exit\" для выхода: ";
		Getline(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Отмена изменения пароля\n\n";
			Sleep(1500);
			return;
		}

		if (currentstatus == L"SuperAdmin" && IsNumber(chooseId))
		{
			id = std::stoi(chooseId);

			if (id < 0 || id > usersize - 1)
			{
				Err();
				continue;
			}
		}
		else if (currentstatus == L"Admin" && IsNumber(chooseId))
		{
			id = std::stoi(chooseId);

			if (id < 1 || id > usersize - 1)
			{
				Err();
				continue;
			}
		}
		else
		{
			continue;
		}

		system("cls");
		std::wcout << L"Введите старый пароль: ";
		Getline(currentPass);
		std::wcout << L"Введите новый пароль: ";
		Getline(newPass);
		std::wcout << L"Подтвердите новый пароль: ";
		Getline(verifyPass);

		if (currentPass == passArr[id] && CheckPass(newPass) && newPass == verifyPass)
		{
			while (true)
			{
				system("cls");
				std::wcout << passArr[id] << L"---->" << newPass << L"\n";
				std::wcout << L"Подтвердить?\n1 - да\n2 - нет\n\nВвод:";
				Getline(choose);

				if (choose == L"1")
				{
					std::wcout << L"Успешное изменение пароля\n";
					passArr[id] = newPass;
					Sleep(1500);
					break;
				}
				else if (choose == L"2")
				{
					std::wcout << L"Отмена изменения пароля\n";
					Sleep(1500);
					break;
				}
				else
				{
					Err();
				}
			}
		}
		else
		{
			Err();
		}
	}
}

void ChangeStatus()
{
	std::wstring chooseId, choose, chooseStatus;
	int id = 0;

	while (true)
	{
		if (currentstatus != L"SuperAdmin")
		{
			std::wcout << "У вас недостатотчно полномочий";
			Sleep(1500);
			return;
		}

		ShowUsers(1);

		std::wcout << L"Введите ID пользователя или \"exit\" для выхода: ";
		Getline(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершения изменения роли\n\n";
			Sleep(1500);
			return;
		}
		else if (IsNumber(chooseId))
		{
			int id = std::stoi(chooseId);

			if (id < 1 || id > usersize - 1)
			{
				Err();
			}
			else
			{
				while (true)
				{
					system("cls");
					std::wcout << L"1 - Сотрудник\n";
					std::wcout << L"2 - Администратор\n";
					std::wcout << L"Введите роль нового пользователя или \"exit\" для выхода: ";
					Getline(choose);

					if (choose == L"exit" || choose == L"Exit")
					{
						std::wcout << L"Отмена создания учетной записи\n\n";
						Sleep(1500);
						return;
					}

					if (choose == L"1")
					{
						chooseStatus = L"User";
						break;
					}
					else if (choose == L"2")
					{
						std::wcout << L"Для подтверждения введите паролль Супер Админа";
						Getline(choose);

						if (choose == passArr[0])
						{
							chooseStatus = L"Admin";
							break;
						}
						else
						{
							Err();
						}
					}
					else
					{
						Err();
					}
				}

				while (true)
				{
					system("cls");

					std::wcout << statusArr[id] << L" ------> " << chooseStatus << L"\n\n";
					std::wcout << L"Подтвердить?\n1 - да\n2 - нет\n\nВвод: ";

					Getline(choose);

					if (choose == L"1")
					{
						std::wcout << L"Успешное изменение  роли!\n\n";
						statusArr[id] = chooseStatus;
						Sleep(1500);
						break;
					}
					else if (choose == L"2")
					{
						std::wcout << L"Отмена изменения роли\n";
						Sleep(1500);
						break;
					}
					else
					{
						Err();
					}
				}
			}
		}
	}
}

void DeleteAccount()
{
	std::wstring chooseId, choose, pass, verifyPass;
	int id = 0;

	while (true)
	{
		ShowUsers(1);
		std::wcout << L"Введите ID пользователя или \"exit\" для выхода: ";
		Getline(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершения удаления роли\n\n";
			Sleep(1500);
			return;
		}
		else if (IsNumber(chooseId))
		{
			int id = std::stoi(chooseId);

			if (id < 1 || id > usersize - 1)
			{
				Err();
			}
			else if (currentstatus == L"Admin" && statusArr[id] == L"Admin")
			{
				std::wcout << L"Вы не можете удалить другого администратора\n\n";
			}
			else
			{
				while (true)
				{
					if (usersize <= 1)
					{
						return;
					}
					std::wcout << L"Удалить пользователя: " << loginArr[id] << L" ?\n";
					std::wcout << L"\nВведите свой пароль или \"exit\" для выхода: ";
					Getline(pass);

					if (chooseId == L"exit" || chooseId == L"Exit")
					{
						std::wcout << L"Завершения удаления роли\n\n";
						Sleep(1500);
						return;
					}
					std::wcout << L"Подтвердите свой пароль: ";

					Getline(verifyPass);

					if (pass == passArr[currentid] && pass == verifyPass)
					{
						std::wcout << L"Удаление пользователя";

						for (size_t i = 0; i < 5; i++)
						{
							Sleep(500);
							std::wcout << L" .";
						}

						Sleep(500);

						ArrDeleteByIndex(useridArr, usersize, id);
						ArrDeleteByIndex(loginArr, usersize, id);
						ArrDeleteByIndex(passArr, usersize, id);
						ArrDeleteByIndex(statusArr, usersize, id);
						ArrDeleteByIndex(salesArr, usersize, id);
						ArrDeleteByIndex(fineArr, usersize, id);
						usersize--;

						for (size_t i = id; i < usersize; i++)
						{
							useridArr[id] = i;
						}

						if (currentid > id)
						{
							currentid--;
						}
						std::wcout << L"\n\nАккаунт успешно удален\n\n";
						Sleep(1500);
						break;
					}
					else
					{
						Err();
					}
				}
			}
		}
	}
}