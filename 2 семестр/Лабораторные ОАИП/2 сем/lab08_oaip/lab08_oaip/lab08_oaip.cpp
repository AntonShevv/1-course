#include <iostream>
#include <tchar.h>
#include <string>

using namespace std;

struct Queue
{
    char info;
    Queue* next;
};

void create(Queue** begin, Queue** end, char symbol)
{
    Queue* newNode = new Queue;
    newNode->info = symbol;
    newNode->next = NULL;

    if (*end == NULL)
        *begin = *end = newNode;
    else
    {
        (*end)->next = newNode;
        *end = newNode;
    }
}

void view(Queue* begin)
{
    Queue* current = begin;
    if (current == NULL)
        cout << "Очередь пуста\n";
    else
    {
        while (current != NULL)
        {
            cout << current->info << endl;
            current = current->next;
        }
    }
}
void size(Queue* begin)
{
    Queue* current = begin;
    int size = 0;
    if (current == NULL)
    {
        cout << "Очередь пуста\n";
        return;
    }
    while (current != NULL)
    {
        size++;
        current = current->next;
    }
    cout << "Размер очереди = " << size << endl;
}

void del2(Queue** begin)
{
    Queue* current;
    int count = 0;
    while (*begin != NULL && count != 2)
    {
        current = *begin;
        *begin = (*begin)->next;
        delete current;
        count++;
    }
}

void delAll(Queue** begin)
{
    Queue* current;
    while (*begin != NULL)
    {
        current = *begin;
        *begin = (*begin)->next;
        delete current;
    }
}

int main()
{
    setlocale(LC_ALL, "Russian");
    Queue* begin = NULL, * end = NULL;
    char standard_symbol;
    int max_size, command;
    int current_size = 0;

    cout << "Введите максимальный размер очереди = ";
    cin >> max_size;

    cout << "Введите эталонный символ = ";
    cin >> standard_symbol;

   
    cout << "1 - Добавление символа в очередь" << endl;
    cout << "2 - Вывод очереди" << endl;
    cout << "3 - Размер очереди" << endl;
    cout << "4 - Удаление двух элементов из очереди" << endl;
    cout << "5 - Удаление всех элементов очереди" << endl;
    cout << "6 - Выход" << endl;
    for (;;)
    {
        cout << "\nВыберите команду:" << endl;

        cin >> command;

        switch (command)
        {
        case 1:
            if (current_size < max_size)
            {
                cout << "Введите символ = ";
                char symbol;
                cin >> symbol;
                create(&begin, &end, symbol);
                current_size++;

                if (symbol == standard_symbol)
                {
                    cout << "Удалены 2 элемента очереди" << endl;
                    del2(&begin);
                    current_size -= 2;
                }
            }
            else
            {
                cout << "Очередь полна\n";
            }
            break;
        case 2:
            cout << "\nЭлементы очереди: \n";
            if (begin == NULL)
                cout << "Нет элементов" << endl;
            else
                view(begin);
            break;
        case 3:
            size(begin);
            break;
        case 4:
            del2(&begin);
            break;
        case 5:
            delAll(&begin);
            current_size = 0;
            break;
        case 6:
            return 0;
            break;
        }
    }

    return 0;
}