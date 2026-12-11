#include <iostream>

int routeCost(int km, int rate) {
    if (km < 0 || rate < 0) {
        return -1;
    }
    return km * rate;
}

int routeCost(int km, int rate, int urgentFee) {
    if (km < 0 || rate < 0 || urgentFee < 0) {
        return -1;
    }
    return routeCost(km, rate) + urgentFee;
}

int main() {
    std::cout << routeCost(15, 4) << "\n";
    std::cout << routeCost(15, 4, 20) << "\n"; 
    std::cout << routeCost(15, -4, 20) << "\n"; 
    return 0;
}
