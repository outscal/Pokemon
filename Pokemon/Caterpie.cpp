#include "Caterpie.h"
#include "PokemonType.h"
#include <iostream>
using namespace std;

Caterpie::Caterpie() : Pokemon("Caterpie", PokemonType::BUG, 100, 35) {}

void Caterpie::bugBite(Pokemon& target) {
    cout << name << " uses Flame Thrower on " << target.name << "!\n";
    target.TakeDamage(20);
}