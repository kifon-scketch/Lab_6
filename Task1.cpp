#include <iostream>
    
int coldDelivery(int kilometers, int rate, int coldBoxes) {
    if (kilometers < 0 || rate < 0 || coldBoxes < 0) {
        return -1;
    }
    return kilometers * rate + coldBoxes * 7;
}

int main() {
    setlocale(LC_ALL, "Russian");
    
    int km, rate, boxes;
    std::cout << "Введите километры, тариф и количество термобоксов: ";
    std::cin >> km >> rate >> boxes;

    std::cout << "Результат: " << coldDelivery(km, rate, boxes) << "\n";
    return 0;
}
