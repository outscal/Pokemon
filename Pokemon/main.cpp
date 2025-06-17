#include <iostream>
#include <map>
#include <vector>
using namespace std;

map<int,vector<string>> static PokemonChecker = {{1, {"Bulbasaur", "wise"}},{2, {"Charmander", "fiery"}},{3, {"Squirtle", "cool"}}};

void starter()
{
    while (true)
    {
        cout << "You can choose one of the following Pokemon:\n";
        for (const auto& i : PokemonChecker)
        {
            cout << i.first << ". " << *i.second.begin() << "\n";
        }
        cout << "Which Pokemon would you like to choose? Enter the number: ";
    
        int choice;
        cin >> choice;

        if (PokemonChecker.find(choice) != PokemonChecker.end()) {
            std::cout << "You chose " << *PokemonChecker[choice].begin() << "! A " << PokemonChecker[choice].back() << " choice.\n";
            break;
        } else {
            std::cout << "Invalid choice. Please restart.\n";
        }
    }
}

int main() {
    cout << "Welcome to the world of Pokemon! I am Professor Oak.\n";

    starter();

    return 0;
}
