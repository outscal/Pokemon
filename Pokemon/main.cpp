#include <iostream>

int main() {

    std::cout << "Enter your name!" << std::endl;
    std::string player_name;
    std::cin >> player_name;
    std::cout << "Great Start " << player_name << ", looks like you have understood the main() function properly now!"<< std::endl;

    std::cout << "Welcome to the world of Pokémon! I am Professor Oak.\n";
	std::cout << "You can choose one of the following Pokémon:\n";
	std::cout << "1. Bulbasaur\n2. Charmander\n3. Squirtle\n";
	std::cout << "Which Pokemon would you like to choose? Enter the number: ";

    int pokemonChoice{};
    std::cin >> pokemonChoice;

    std::string pokemonChoiceResponse;

    switch (pokemonChoice)
    {
    case 1:
        pokemonChoiceResponse = "Bulbasar is a 'natural' choice.";
        break;
    case 2:
        pokemonChoiceResponse = "Charmander is a 'fiery' choice.";
        break;
    case 3:
        pokemonChoiceResponse = "Squirtle is a 'wet' choice.";
        break;
    default:
        pokemonChoiceResponse = "You should choose one of the three options.";
        break;
    }

    std::cout << pokemonChoiceResponse << std::endl;

    return 0;
}
    