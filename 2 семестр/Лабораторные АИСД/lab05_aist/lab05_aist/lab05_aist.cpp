#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main()
{
	setlocale(LC_CTYPE, "Russian");
	stack <char> stack;
	string stroka;

	cout << "Введите строку состоящую из скобок, цифр, букв, знаков математических операции " << endl;
	cin >> stroka;

	for (char c : stroka)
	{
		if (c == '(' || c == '[' || c == '{')
		{
			stack.push(c);
		}
		else if (c == ')' || c == '}' || c == ']')
		{
			if (stack.empty())
			{
				cout << "Скобки расставлены не верно";
				exit(0);
			}

			char top = stack.top();

			if (top == '(' && c == ')' || top == '[' && c == ']' || top == '{' && c == '}')
			{
				stack.pop();
			}
			else
			{
				cout << "Скобки расставлены не верно";
				exit(0);
			}
		}
	}


	if (stack.empty())
	{
		cout << "Скобки расставлены верно";
	}
	else
	{
		cout << "Скобки расставлены не верно";
	}

}
