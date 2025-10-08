#include <iostream>

// Forward declare all the test functions from each driver
void testLoadMaps();
void testPlayer();
void testOrdersList();
void testCards();
void testGameStates();

int main() {
    std::cout << "=== COMP345 Assignment Demo ===" << std::endl;

    std::cout << "\n--- Part 1: Map ---\n";
    testLoadMaps();

    std::cout << "\n--- Part 2: Player ---\n";
    testPlayer();

    std::cout << "\n--- Part 3: Orders ---\n";
    testOrdersList();

    std::cout << "\n--- Part 4: Cards ---\n";
    testCards();

    std::cout << "\n--- Part 5: Game Engine ---\n";
    testGameStates();

    std::cout << "\n=== Demo complete ===" << std::endl;
    return 0;
}