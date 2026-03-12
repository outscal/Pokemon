#include <iostream>
using namespace std;

int main() {
    cout << "What is your name...?" << endl;
    string player_name;
    cin >> player_name;
    cout << "Great Start " << player_name << ", looks like you have understood the main() function properly now!" << endl;
    cout << "Welcome to the world of Pokémon! I am Professor Oak.\n";
    cout << "You can choose one of the following Pokémon:\n";
    cout << "1. Bulbasaur\n2. Charmander\n3. Squirtle\n";
    cout << "Which Pokémon would you like to choose? Enter the number: ";

    int choice;
    cin >> choice;
    switch (choice) {
    case 1:
    	cout << "You chose Bulbasaur! A great choice for a Grass-type Pokémon!" << endl;
	    break;
    case 2:
    	cout << "You chose Charmander! A fiery choice for a Fire-type Pokémon!" << endl;
	    break;
    case 3:
    	cout << "You chose Squirtle! A cool choice for a Water-type Pokémon!"<< endl;
	    break;
    default:
	    cout << "Invalid choice! Please restart the game and choose a valid Pokémon." << endl;
	    break;
    }
    return 0;
}
