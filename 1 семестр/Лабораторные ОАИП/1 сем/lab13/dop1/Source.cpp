#include <iostream>

int main()
{
    setlocale(LC_ALL, "Russian");

    char sentence[] = "»з заданного  из предложени€ удалить те слова, которые уже встречались в предложении раньше";
    char words[35][35]; // предполагаем, что предложение состоит из максимум 30 слов по 30 символов в каждом
    int wordCount = 0;

    char currentWord[30]; // предполагаем, что максимальна€ длина слова 30 символов
    int currentWordLength = 0;

    // разделение предложени€ на слова
    for (int i = 0; sentence[i]; i++)
    {
        if (sentence[i] != ' ' && sentence[i] != ',' && sentence[i] != '.')
        {
            currentWord[currentWordLength] = sentence[i];
            currentWordLength++;
        }
        else if (currentWordLength > 0)
        {
            currentWord[currentWordLength] = '\0';  // добавл€ем завершающий нуль-символ
            bool found = false;
            // провер€ем, было ли слово встречено ранее в массиве
            for (int j = 0; j < wordCount; j++)
            {
                if (!strcmp(words[j], currentWord))  // сравниваем слова
                {
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                strcpy_s(words[wordCount], currentWord); // сохран€ем новое слово
                wordCount++;
            }
            currentWordLength = 0;
        }
    }

    // печать результирующего предложени€ без повтор€ющихс€ слов
    std::cout << "–езультат: ";
    for (int i = 0; i < wordCount; i++)
    {
        std::cout << words[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
