#include <iostream>

bool loadBoxes(int& emptySlots, int boxes) {
    if (boxes > 0 && emptySlots >= boxes) {
        emptySlots -= boxes;
        return true;
    }
    return false;
}

int main() {
    int slots = 10;
    
    if (loadBoxes(slots, 4)) {
        std::cout << "Успешно! Осталось мест: " << slots << "\n"; 
    }
    if (!loadBoxes(slots, 8)) {
        std::cout << "Не удалось загрузить. Осталось мест: " << slots << "\n"; 
    }
    return 0;
}
