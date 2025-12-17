#define _CRT_SECURE_NO_WARNINGS 

#include <iostream>
#include <cstring>
#include <clocale>
#include "STRing.h"

using namespace std;

string_cl::string_cl() {
	str = new char[1];
	str[0] = '\0';
	length = 0;
}

string_cl::string_cl(const char* s) {
	length = (int)strlen(s);
	str = new char[length + 1];
	strcpy(str, s);
}

string_cl::string_cl(const string_cl& other) {
	length = other.length;
	str = new char[length + 1];
	strcpy(str, other.str);
}

string_cl::~string_cl() {
	delete[] str;
}

void string_cl::print() {
	cout << "Строка:" << str << endl;
	if ((length == 1) or ((length > 19) and (length % 10 == 1))) {
		cout << "Длинна слова:" << length << " символ" << endl;
	}
	else {
		if ((1 < length and length < 5) or ((length > 19) and (1 < length % 10 and length % 10 < 5))) {
			cout << "Длинна слова:" << length << " символа" << endl;
		}
		else {
			cout << "Длинна слова:" << length << " символов" << endl;
		}
	}
}

void string_cl::find_short_word() {
	if (length == 0) {
		cout << "Ты не шути, тут пустая строка..." << endl;
		return;
		
	}

	int min_len = length + 1;
	int cur_len = 0;
	int start_pos = -1;
	int short_start = -1;
	int short_end = -1;
	bool word = false;

	for (int i = 0; i <= length; i++) {
		char latter = str[i];

		if (latter != ' ' && latter != '\0' && latter != '\t' && latter != '\n') {
			if (!word) {
				word = true;
				start_pos = i;
				cur_len = 1;
			}
			else {
				cur_len += 1;
			}
		}
		else {
			if (word) {
				if (cur_len < min_len) {
					min_len = cur_len;
					short_start = start_pos;
					short_end = i - 1;
				}
				word = false;
			}
		}

	}

	if (short_start != -1) {
		cout << "Наименьшее слово:";
		for (int i = short_start; i <= short_end; i++) {
			cout << str[i];
		}
		cout << endl;
		if ((min_len == 1) or ((min_len > 19) and (min_len % 10 == 1))) {
			cout << "Длинна слова:" << min_len << " символ" << endl;
		}
		else {
			if ((1 < min_len and min_len < 5) or ((min_len > 19) and (1 < min_len % 10 and min_len % 10 < 5))) {
				cout << "Длинна слова:" << min_len << " символа" << endl;
			}
			else {
				cout << "Длинна слова:" << min_len << " символов" << endl;
			}
		}
	}
	else {
		cout << "У тебя в строке слов нет..." << endl;
	}
}

// 1, 21, 31, 41 и т.д. - символ
// 2, 3, 4, 22, 23, 24, - символа
// 5-19, 25-29, 35-39 и т.д. - символов