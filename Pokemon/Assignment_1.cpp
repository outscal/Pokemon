#include <iostream>
using namespace std;

int main() {


	cout << "Anonymus Sound: Hello!! Welcome to the castel" << endl;
	cout << "Anonymus Sound: There are three room available with different perks" << endl;
	cout << "Anonymus Sound: Tell me!! which door you wanted to open......?" << endl;

	int choice;
	cin >> choice;
  
    switch (choice) {
    case 1:
        cout << "A room full of gold coins! You can retire now, you lucky soul! " << ;
        break;

    case 2:
        cout << "A library of ancient books! You gain immense knowledge, but beware… some knowledge comes with a price."
            "grow on you!\n";
        break;

    case 3:
        cout << "A sleeping dragon! You barely escape with your life. Perhaps next time, choose more wisely..."
            "pressure!\n";
        break;

    default:
        cout << "A secret passage to the dungeon! Beware, danger lies ahead in the dark corridors.";
        break;
    }
	return 0;
}
