#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_CTYPE, "Russian");
	int n = 0;
	int i = 0;
	int count = 0;
	char s[256];
	char* sn;
	char* sj ;
	cout << "Введите строку: ";
	gets_s(s);
	for (sn = s; *sn != 0; sn++)
	{
		while (*sn != ' ' && *sn != '\0')
		{
			sn++;
			n++;
		}

		if (n % 2 != 0)
		{
			for (i = 0; i < n; i++)
			{
				if (s[i] == '1')
				{
					count++;
				}
			}
		}
		n = 0;
	}

	printf("Количевство единиц в группе с нечётным количевством символом %d", count);
	return 0;
}