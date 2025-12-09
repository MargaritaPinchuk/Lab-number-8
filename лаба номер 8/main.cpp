#include "string.h"
#include <iostream>

int main() {
    try {
        wordAnalysisSolution();
    }
    catch (const char* msg) {
        std::cout << "Произошла ошибка: " << msg;
    }
    return 0;
}