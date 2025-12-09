#include "string.h"
#include <iostream>
#include <limits>
#include <locale>

using std::cout;
using std::cin;
using std::string;
using std::getline;
using std::numeric_limits;

// Проверка ввода
void inputError(int32_t& value) {
    if (!(cin >> value)) {
        cin.clear();
        cin.ignore(numeric_limits<std::streamsize>::max(), '\n');
        throw "Ошибка ввода!\n";
    }
}

// Функция для ввода строки
string getInputString() {
    string text;
    cout << "Введите строку для анализа: ";
    getline(cin, text);
    return text;
}

// Функция для проверки, является ли символ разделителем (знаком препинания)
bool isPunctuation(char c) {
    unsigned char uc = static_cast<unsigned char>(c);
    return (uc == '.' || uc == '?' || uc == '!' || uc == ':' ||  uc == ';' || uc == ',' || uc == '-' || uc == '(' || uc == ')' || uc == '"');
}

void wordAnalysisSolution() {
    setlocale(LC_ALL, "RUS");
    cout << "АНАЛИЗ СЛОВ С МАКСИМАЛЬНЫМ КОЛИЧЕСТВОМ РАЗНЫХ СИМВОЛОВ\n\n";

    try {
        // Получение строки
        string text = getInputString();

        if (text.empty()) {
            throw "Введена пустая строка!\n";
        }

        string current_word = "";            
        bool current_chars[256] = { false };  
        size_t current_diff_count{ 0 };      

        size_t max_diff_count{ 0 };           
        string result_string = "";           
        bool first_max_word = true;          

        // Добавляем пробел в конец строки для обработки последнего слова
        text += ' ';

        for (size_t i = 0; i < text.length(); ++i) {
            char c = text[i];

            if (isPunctuation(c)) {
                // Конец слова найден
                if (!current_word.empty()) {
                    // Проверяем, является ли это слово с максимальным количеством разных символов
                    if (current_diff_count > max_diff_count) {
                        // Нашли новое максимальное значение
                        max_diff_count = current_diff_count;
                        result_string = current_word;  // Начинаем новую строку
                        first_max_word = true;
                    }
                    else if (current_diff_count == max_diff_count && max_diff_count > 0) {
                        // Слово с таким же количеством разных символов
                        if (!first_max_word) {
                            result_string += " ";  // Добавляем пробел между словами
                        }
                        result_string += current_word;
                        first_max_word = false;
                    }

                    // Сбрасываем для следующего слова
                    current_word.clear();
                    for (size_t j = 0; j < 256; ++j) {
                        current_chars[j] = false;
                    }
                    current_diff_count = 0;
                }
            }
            else {
                current_word += c;
                unsigned char uc = static_cast<unsigned char>(c);

                // Считаем разные символы в текущем слове
                if (!current_chars[uc]) {
                    current_chars[uc] = true;
                    ++current_diff_count;
                }
            }
        }

        if (max_diff_count == 0) {
            throw "В строке не найдено слов!\n";
        }

        cout << "РЕЗУЛЬТАТ АНАЛИЗА:\n";
        cout << "Максимальное количество разных символов: " << max_diff_count << '\n';
        cout << "Слова с максимальным количеством разных символов:\n";
        cout << result_string << '\n';

    }
    catch (const char* msg) {
        cout << "Ошибка! " << msg;
    }
}