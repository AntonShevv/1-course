#include "stdafx.h"
#include "C:\Users\Антон Шевчик\source\repos\Project51\Project51\Dictionary.h"

#pragma	comment(lib, "C:\\Users\\Антон Шевчик\\source\\repos\\SE_Lab06S\\x64\\Debug\\SE_Lab06L.lib")
//
//#if(defined(TEST_CREATE_01)+ defined(TEST_CREATE_02)+ defined(TEST_ADDENTRY_03)+ defined(TEST_ADDENTRY_04)+ defined(TEST_GETENTRY_05)+ defined(TEST_GETENTRY_06)+ defined(TEST_UPDENTRY_07)+ defined(TEST_UPDENTRY_08)+ defined(TEST_DICTIONARY) > 1)
//#error Нельзя установить больше 1 макроса!
//#endif

using namespace Dictionary;
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "rus");
	try {
#ifdef TEST_CREATE_01   
		Instance test = Create((char*)"AAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAa", 5);
#endif 

#ifdef TEST_CREATE_02
		Instance test2 = Create((char*)"TEST", 9999999);
#endif 

#ifdef TEST_ADDENTRY_03
		Instance test3 = Create((char*)"TEST", 0);
		Entry test_e3 = { 1,"aaaaa" };
		AddEntry(test3, test_e3);
#endif 

#ifdef TEST_ADDENTRY_04
		Instance test4 = Create((char*)"TEST", 5);
		Entry test_e4 = { 1,"aaaaa" };
		AddEntry(test4, test_e4);
		AddEntry(test4, test_e4);
#endif

#ifdef TEST_GETENTRY_05
		Instance test5 = Create((char*)"TEST", 5);
		Entry test_e5 = { 1,"aaaaaaaaa" };
		AddEntry(test5, test_e5);
		GetEntry(test5, 2);
#endif 

#ifdef TEST_GETENTRY_06
		Instance test6 = Create((char*)"TEST", 5);
		Entry test_e6 = { 1,"aaaaaaaaaa" };
		AddEntry(test6, test_e6);
		DelEntry(test6, 2);
#endif 

#ifdef TEST_UPDENTRY_07
		Instance test7 = Create((char*)"TEST", 5);
		Entry test_e7 = { 1,"aaaaaaaaa" }, test_upd_e7 = { 2,"zzzzzzzz" };
		AddEntry(test7, test_e7);
		UpdEntry(test7, 3, test_upd_e7);
#endif 

#ifdef TEST_UPDENTRY_08
		Instance test8 = Create((char*)"TEST", 5);
		Entry test_e8 = { 1,"aaaaaaaaa" }, test_upd_e8 = { 1,"zzzzzzzz" };
		AddEntry(test8, test_e8);
		UpdEntry(test8, 1, test_upd_e8);
#endif 

#ifdef TEST_DICTIONARY
		Instance d1 = Create((char*)"Преподаватели", 5);
		Entry	e1 = { 1,"Гладкий" }, e2 = { 2,"Веялкин" }, e3 = { 3,"Смелов" },
			e4 = { 4, "Убранович" }, e5 = { 5, "Пацей" };
		AddEntry(d1, e1);
		AddEntry(d1, e2);
		AddEntry(d1, e3);
		AddEntry(d1, e4);
		Entry getE = GetEntry(d1, 4);
		DelEntry(d1, 2);
		Entry newentry1 = { 6, "Гурин" };
		UpdEntry(d1, 3, newentry1);
		Print(d1);
		Instance d2 = Create((char*)"Студенты", 5);
		Entry s1 = { 1,"Иванов" }, s2 = { 2,"Петров" }, s3 = { 4,"Сидоров" };
		AddEntry(d2, s1);
		AddEntry(d2, s2);
		AddEntry(d2, s3);
		Entry newentry3 = { 3, "Николаев" };
		UpdEntry(d2, 4, newentry3);
		Print(d2);
		Delete(d1);
		Delete(d2);
#endif 
	}
	catch (char* e) {
		cout << e << endl;
	}
	system("pause");
	return 0;

}