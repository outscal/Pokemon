#include <iostream>
#include <string>

void print_line(std::string line) {
	std::cout << line << std::endl;
}

enum class PokemonChoise : int {
    Bulbasaur,
    Charmander,
    Squirtle
};

int main() {
    std::string player_name;

    print_line("Hello there! Welcome to the world of Pokémon");
    print_line("My name is Aspen — but everyone calls me the Pokémon Professor.");
    print_line("*He adjusts his glasses and smiles warmly.*");
    print_line("Before we begin... may I ask, what is your name?\n");
    std::getline(std::cin, player_name);

    print_line("\nAh, so you're " + player_name + "! A name fit for a future Champion!");
    print_line("*He gestures to a nearby table where three Poké Balls rest, each glowing faintly.*");
    print_line("Now then, "+ player_name + ", it’s time to choose your very first Pokémon.Each of these companions will shape your journey in different ways.");
    print_line("1. Bulbasaur\n2. Charmander\n3. Squirtle\n");

    int choise = 0;
    std::cin >> choise;

    PokemonChoise castedChoise = static_cast<PokemonChoise>(choise-1);

    std::cout << std::endl;

    switch (castedChoise) {
        case PokemonChoise::Bulbasaur:
            print_line("You chose Bulbasaur! A wise choice.\n");
            break;
        case PokemonChoise::Charmander:
            print_line("You chose Charmander! A fiery choice.\n");
            break;
        case PokemonChoise::Squirtle:
            print_line("You chose Squirtle! A cool choice.\n");
            break;
        default:
            print_line("Invalid choice. Please restart the game.\n");
            return 1;
            break;
    }
    
    return 0;
}
