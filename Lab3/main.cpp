#define _CRT_SECURE_NO_WARNINGS 
#include <iostream>
#include <locale>
#include <string>
#include <windows.h>
#include "STRing.h"

using namespace std;

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	const int MAX_SIZE = 256;
	char test_string[MAX_SIZE];

	cout << "Ну, погнали..." << endl;
	cout << "Введи какую-нибудь строку:";
	cin.getline(test_string, 256);

	string_cl work(test_string);

	cout << "Получена строка:";
	
	work.print();
	work.find_short_word();
    return 0;
}