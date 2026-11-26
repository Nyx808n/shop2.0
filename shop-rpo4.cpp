#include "Authorization.hpp"
#include "Storage.hpp"
#include <io.h>
#include <fcntl.h>

int main()
{
    _setmode(_fileno(stdin), _O_U16TEXT);
    _setmode(_fileno(stdout), _O_U16TEXT);
    Start();

    delete[]userId;
    delete[]loginArr;
    delete[]passArr;
    delete[]statusArr;
    delete[]fineArr;
    delete[]salesArr;

    if (IsStorageCreated) {
        delete[]idArr;
        delete[]nameArr;
        delete[]countArr;
        delete[]priceArr;
    }

    return 0;
}

/*
система авторизации. логин и пароль
продажи: выбор товара, оплата, чек, отмена
склад: показать товаы, пополнение, списание, изменение цены
аккаунты: пользователи: супер администратор, администратор, пользователь, продажи
служебные функции
*/