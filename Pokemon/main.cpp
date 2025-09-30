#include <iostream>

enum class PokemonChoice {
    BULBASAUR = 1,
    CHARMANDER,
    SQUIRTLE,
    InvalidChoice = -1
};

enum class PokemonType {
    FIRE,
    ELECTRIC,
    WATER,
    EARTH,
    NORMAL
};

enum class HealingItems {
    Potion,
    Elixir
};

enum class BattleItems {
    Potion,
    Elixir
};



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
    PokemonChoice chosenPokemon{ PokemonChoice::InvalidChoice};
    std::cin >> pokemonChoice;

    std::string pokemonChoiceResponse;

    switch (pokemonChoice)
    {
    case 1:
        pokemonChoiceResponse = "Bulbasar is a 'natural' choice.";
        chosenPokemon = PokemonChoice::BULBASAUR;
        break;
    case 2:
        pokemonChoiceResponse = "Charmander is a 'fiery' choice.";
        chosenPokemon = PokemonChoice::CHARMANDER;
        break;
    case 3:
        pokemonChoiceResponse = "Squirtle is a 'wet' choice.";
        chosenPokemon = PokemonChoice::SQUIRTLE;
        break;
    default:
        std::cout << "You didn't pick right... Let me get one for you then." << std::endl;
        pokemonChoiceResponse = "My choice will 'shock you'... I choose Pikachu!";
        chosenPokemon = PokemonChoice::InvalidChoice;
        break;
    }

    std::cout << pokemonChoiceResponse << std::endl;
    std::cout << static_cast<int>(chosenPokemon) << std::endl;


    return 0;
}
    