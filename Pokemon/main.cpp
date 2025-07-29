#include <iostream>
#include <string>

int main() {
    std::string player_name;

    std::cout << "Enter your name: " << std::endl;
    std::getline(std::cin, player_name);

    std::cout << "Hello " << player_name << "!" << std::endl;
    return 0;
}
