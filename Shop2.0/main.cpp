#include <io.h>
#include <fcntl.h>
#include "authorise.hpp"



int main()
{
	_setmode(_fileno(stdin), _O_U16TEXT);
	_setmode(_fileno(stdout), _O_U16TEXT);

	Start();
	delete[] loginArr;
	delete[] passArr;
	delete[] statusArr;
	delete[] useridArr;
	delete[] saleArr;
	delete[] fineArr;

	if (isstoragecreated)
	{
		delete[] idArr;
		delete[] nameArr;
		delete[] countArr;
		delete[] priceArr;
		delete[] supplierCountArr;
		delete[] supplierPriceArr;
	}
	if (isListCreated)
	{
		delete[] listProduct;
		delete[] countProduct;
		delete[] priceProduct;
	}
	return 0;
}






/*
авторизация: ввод логина, пароля, для каждого типа юзера свое меню
аккаунты: база данных пользователей + функции
продажи: продажа товаров, формирование чека, оплата
склад: сами товары, редактирование склада
служебные: спец функции заполнение массива, улучшенные гетлайны. 
без stl*/