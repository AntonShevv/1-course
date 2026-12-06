#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct list
{
    int number;
    list* next;
};

void insert(list*&, int);
float del(list*&, int);  
int IsEmpty(list*);        
void printList(list*);   
void menu(void);   
void sum(list*);  
void toFile(list*& p);        
void fromFile(list*& p);     

int main()
{
    setlocale(LC_CTYPE, "Russian");
    list* first = NULL;
    int choice;
    float value;
    menu();    
    cin >> choice;
    while (choice != 6)
    {
        switch (choice)
        {
        case 1:  	cout << "Введите число ";
            cin >> value;
            insert(first, value);
            printList(first);
            break;
        case 2:   if (!IsEmpty(first))
        {
            cout << "Введите удаляемое число ";
            cin >> value;
            if (del(first, value))
            {
                cout << "Удалено число " << value << endl;
                printList(first);
            }
            else
                cout << "Число не найдено" << endl;
        }
              else
            cout << "Список пуст" << endl;
            break;
        case 3:   sum(first);	
            break;
        case 4:   toFile(first);
            break;
        case 5:   fromFile(first);
            break;
        default:  cout << "Неправильный выбор" << endl;
            menu();
            break;
        }
        cout << "Что дальше?  ";
        cin >> choice;
    }
    cout << "Конец" << endl;
    return 0;
}

void menu(void)  
{
    cout << "Сделайте выбор:" << endl;
    cout << " 1 - Ввод числа" << endl;
    cout << " 2 - Удаление числа" << endl;
    cout << " 3 - Вычисление суммы положительных чисел, оканчивающихся на 7" << endl;
    cout << " 4 - Запись списка в файл" << endl;
    cout << " 5 - Чтение списка из файла" << endl;
    cout << " 6 - Выход" << endl;
}

void insert(list*& p, int value) //Добавление числа value в список 
{
    list* newP = new list;

    if (newP != NULL)     //есть ли место?  
    {
        newP->number = value;
        newP->next = p;
        p = newP;
    }
    else
    {
        cout << "Операция добавления не выполнена" << endl;
    }
}
        

float del(list*& p, int value)  // Удаление числа 
{
    list* previous, * current, * temp;
    if (value == p->number)
    {
        temp = p;
        p = p->next;    // отсоединить узел 
        delete temp;      //освободить отсоединенный узел 
        return value;
    }
    else
    {
        previous = p;
        current = p->next;
        while (current != NULL && current->number != value)
        {
            previous = current;
            current = current->next; // перейти к следующему 
        }
        if (current != NULL)
        {
            temp = current;
            previous->next = current->next;
            delete(temp);
            return value;
        }
    }
    return 0;
}

int IsEmpty(list* p) //Список  пустой? (1-да, 0-нет) 
{
    return p == NULL;
}



void printList(list* p)  //Вывод списка 
{
    if (p == NULL)
    {
        cout << "Список пуст" << endl;
    } 
    else
    {
        cout << "Список:" << endl;
        while (p != NULL)
        {
            cout << "-->" << p->number;
            p = p->next;
        }
        cout << "-->NULL" << endl;
    }
}

void sum(list* p)  // Подсчет суммы чисел, больших 7  
{
    int sum = 0;
    if (p == NULL)
        cout << "Список пуст" << endl;
    else
    {
        while (p != NULL)
        {
            if (p->number % 10 == 7 && p->number > 0)
            {
                sum = sum + (p->number);
            }
  
            p = p->next;
        }

        if (sum == 0)
        {
            cout << "Таких элементов нету которые кратны 7";
        }
        else
        {
            cout << "Сумма = " << sum << endl;
        }
        
    }
}

void toFile(list*& p) 
{
    ofstream file("numbers.txt");
    if (!file.is_open()) {
        cout << "Ошибка открытия файла" << endl;
        return;
    }

    while (p != NULL) {
        file << p->number << " ";
        p = p->next;
    }

    file.close();
    cout << "Список записан в файл" << endl;
}

void fromFile(list*& p) {
    ifstream file("numbers.txt");
    if (!file.is_open()) {
        cout << "Ошибка открытия файла" << endl;
        return;
    }

    int num;
    while (file >> num) {
        insert(p, num);
    }

    file.close();
    cout << "Данные из файла считаны и добавлены в список" << endl;
}
