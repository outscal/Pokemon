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
    NORMAL,
    GRASS
};

enum class HealingItems {
    Potion,
    Elixir
};

enum class BattleItems {
    Potion,
    Elixir
};

class Pokemon{
    public:
    std::string name;
    PokemonType type;
    int health;

     Pokemon(){

    }

    Pokemon(std::string p_name, PokemonType p_type, int p_health){
        name = p_name;
        type = p_type;
        health = p_health;
    }
    
    void attack()
    {
        std::cout << name << " attacks!" <<std::endl;
    }

    protected:
    private:
};

class Player{
    public:

    std::string name;
    Pokemon chosenPokemon;

    void choosePokemon(int choice){
        switch (choice)
        {
        case 1:
            chosenPokemon = Pokemon("Bulbasaur", PokemonType::GRASS, 100);
            break;
        case 2:
            chosenPokemon = Pokemon("Charmander", PokemonType::FIRE, 100);
            break;
        case 3:
            chosenPokemon = Pokemon("Squirtle", PokemonType::WATER, 100);
            break;
        default:
            chosenPokemon = Pokemon("Pikachu", PokemonType::ELECTRIC, 100);
            break;
        }

        std::cout << name << " chose " << chosenPokemon.name << "!" << std::endl;
    }
};

class ProfessorOak{
    public:

    std::string name;

    ProfessorOak(){

    }

    ProfessorOak(std::string p_name){
        name = p_name;      
    }


    void greetPlayer(){
        std::cout << "Welcome to the world of Pokémon! I am Professor Oak." << std::endl;
    }
    void offerPokemonChoices(Player& player){

        // Get player's name    
        std::cout << "Enter your name!" << std::endl;
        std::cin >> player.name;
        std::cout << "Nice to meet you " << player.name << ". Now, let's choose your Pokémon!" << std::endl;
    

        // Offer Pokemon choices    
        std::cout << "You can choose one of the following Pokémon:\n";
        std::cout << "1. Bulbasaur\n2. Charmander\n3. Squirtle\n";
        std::cout << "Which Pokemon would you like to choose? Enter the number: ";

        int pokemonChoice{};
        std::cin >> pokemonChoice;
        player.choosePokemon(pokemonChoice);

        std::cout << "Professor Oak: " << player.chosenPokemon.name << " and you, " << player.name << ", are going to be best friends." << std::endl;
        std::cout << "Professor Oak: Your journey begins now! Get ready to explore the vast world of Pokemon!\n";
    }
};



int main() {

    Player player;
    ProfessorOak oak;

    
    oak.greetPlayer();
    oak.offerPokemonChoices(player);




    return 0;
}
    