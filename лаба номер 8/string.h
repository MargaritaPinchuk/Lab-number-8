#ifndef STRING_H
#define STRING_H

#include <string>

const size_t MAX_WORDS = 100;

// Проверка ввода
void inputError(int32_t& value);

// Функция для ввода строки
std::string getInputString();

// Функция для проверки, является ли символ разделителем (знаком препинания)
bool isPunctuation(char c);

// Основная функция решения задачи
void wordAnalysisSolution();

#endif // STRING_H