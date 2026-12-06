#include "stdafx.h"
#include "Dictionary.h"

using namespace std;

namespace Dictionary
{
		Instance Create(char name[DICTNAMEMAXSIZE], int size) {
			if (strlen(name) > DICTNAMEMAXSIZE) throw (char*)THROW01;
			if (size > DICTMAXSIZE) throw (char*)THROW02;
			Instance newDict;
			strcpy_s(newDict.name, name);
			newDict.maxsize = size;
			newDict.size = 0;

			return newDict;
		}

		void AddEntry(Instance& inst, Entry ed) {
			if (inst.size == inst.maxsize) throw (char*)THROW03;
			for (int i = 0; i < inst.size; i++) {
				if (ed.id == inst.dictionary[i]->id) throw (char*)THROW04;
			}
			inst.dictionary[inst.size] = new Entry();
			inst.dictionary[inst.size]->id = ed.id;
			strcpy_s(inst.dictionary[inst.size]->name, ed.name);
			inst.size++;
		}

		void DelEntry(Instance& inst, int id) {
			int k = inst.size;
			if (id > k) {
				throw (char*)THROW06;
			}
			for (int i = 0; i < inst.size; i++) {
				if (inst.dictionary[i]->id == id) {
					if (i == inst.size - 1) inst.dictionary[i] = NULL;
					else {
						for (int j = i; j < inst.size - 1; j++) {
							inst.dictionary[j] = inst.dictionary[j + 1];
						}
						inst.dictionary[inst.size - 1] = NULL;
					}
					inst.size--;
					return;
				}
			}
		}

		void UpdEntry(Instance& inst, int id, Entry new_ed) {
			int k = inst.size;
			for (int i = 0; i < inst.size; i++) {
				if (inst.dictionary[i]->id == id) {
					if (inst.dictionary[i]->id == new_ed.id) throw (char*)THROW08;
					inst.dictionary[i]->id = new_ed.id;
					short clearName = 0;
					while (inst.dictionary[i]->name[clearName] != '\0') {
						inst.dictionary[i]->name[clearName] = NULL;
						clearName++;
					}
					inst.dictionary[i]->name[clearName] = NULL;
					for (int j = 0; j < strlen(new_ed.name); j++) {
						inst.dictionary[i]->name[j] = new_ed.name[j];
					}
					inst.dictionary[i]->name[strlen(new_ed.name)] = '\0';
				}
				else if (id > k + 1) {
					throw (char*)THROW07;
				}
			}
		}

		Entry GetEntry(Instance& inst, int id) {
			Entry getElement;
			int k = inst.size;
			if (id > k) {
				throw (char*)THROW06;
			}
			for (int i = 0; i < inst.size; i++) {
				if (id == inst.dictionary[i]->id) {
					getElement.id = inst.dictionary[i]->id;
					for (int j = 0; j < strlen(inst.dictionary[i]->name); j++)
						getElement.name[j] = inst.dictionary[i]->name[j];
					return getElement;
				}
			}
		}

		void Print(Instance& d) {
			std::cout << "-------" << d.name << "-------" << std::endl;
			for (int i = 0; i < d.size; i++) {
				cout << d.dictionary[i]->id << " " << d.dictionary[i]->name << endl;
			}

		}

		void Delete(Instance& d) {
			for (int i = 0; i < d.size; i++) {
				delete d.dictionary[i];
			}
			d.maxsize = NULL;
			d.size = NULL;
			*d.name = NULL;
		}
	}







//
//
//int main()
//{
//	setlocale(LC_CTYPE, "Russian");
//	try
//	{
//	
//		Dictionary::Instance d1 = Dictionary::Create((char*)"Преподователи", 5);
//		Dictionary::Entry e1 = { 1,"Гладкий" }, e2 = { 2,"Веялкин" }, e3 = { 3,"Смелов" }, e4 = { 4,"Урбанович" }, e5 = { 2,"Пацей" };
//
//		Dictionary::AddEntry(d1, e1);
//		Dictionary::AddEntry(d1, e2);
//		Dictionary::AddEntry(d1, e3);
//		Dictionary::AddEntry(d1, e4);
//		Dictionary::Entry ex2 = Dictionary::GetEntry(d1, 4);
//		Dictionary::DelEntry(d1, 2);
//		Dictionary::Entry newentry1 = { 6,"Гурин" };
//		Dictionary::UpdEntry(d1, 3, newentry1);
//		Dictionary::Print(d1);
//		Dictionary::Instance d2 = Dictionary::Create((char*)"Студенты", 5);
//		Dictionary::Entry s1 = { 1,"Иванов" }, s2 = { 2,"Петров" }, s3 = { 3,"Сидоров" };
//		Dictionary::AddEntry(d2, s1);
//		Dictionary::AddEntry(d2, s2);
//		Dictionary::AddEntry(d2, s3);
//		Dictionary::Entry newentry3 = { 3,"Николаев" };
//		Dictionary::UpdEntry(d2, 3, newentry3);
//		Dictionary::Print(d2);
//		Delete(d1);
//		Delete(d2);
//
//	}
//	
//	system("pause");
//	return 0;
//}
