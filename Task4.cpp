#include <iostream>
#include <algorithm>

int foodDelivery(int distance, int perKm = 3, int minimum = 12) {
    if (distance < 0 || perKm < 0 || minimum < 0) {
        return -1;
    }
    return std::max(distance * perKm, minimum);
}

int main() {
    std::cout << foodDelivery(2) << "\n"; 
    std::cout << foodDelivery(5) << "\n";         
    std::cout << foodDelivery(4, 5, 25) << "\n";  
    std::cout << foodDelivery(-1) << "\n";
    return 0;
}
