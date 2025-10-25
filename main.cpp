#include <iostream>
#include <unistd.h>

using namespace std;

// ANSI color codes
#define RESET "\033[0m"
#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN "\033[36m"

struct Skill {
  string name;
  int sp_cost;
  int dmg;
};
struct Character {
  string spec;
  string name;
  int hp;
  int sp;
  int dmg;
  int armor;
  Skill skill;
  // TODO: hp_regen, sp_regen

  void print_stats() {
    cout << "Class: " << spec << "\nName: " << name << "\nHealth points: " << hp
         << "\nSpell points: " << sp << "\nDamage: " << dmg
         << "\nArmor: " << armor << "\nSkill:\t" << skill.name
         << "\n\tDamage: " << skill.dmg << "\n\tCost: " << skill.sp_cost
         << endl;
  }
};
struct Enemy {
  string name;
  int hp;
  int sp;
  int dmg;
  int armor;
  Skill skill;
};

Character hero;
Enemy slime = {"Slime", 10, 2, 1, 5, {"spit", 4, 2}};

void choose_hero() {
  cout << "Enter name of your hero" << endl;
  cin >> hero.name;
  cout << "Select class" << RED << "\n1.Warrior" << GREEN << "\n2.Archer"
       << BLUE << "\n3.Wizard" << RESET << endl;
  int input;
  cin >> input;
  switch (input) {
  case 1:
    hero.spec = "Warrior";
    hero.hp = 52;
    hero.sp = 10;
    hero.armor = 15;
    hero.dmg = 9;
    hero.skill = Skill{"Battle roar", 15, 5};
    break;
  case 2:
    hero.spec = "Archer";
    hero.hp = 45;
    hero.sp = 14;
    hero.armor = 11;
    hero.dmg = 7;
    hero.skill = Skill{"Piercing arrow", 20, 5};
    break;
  case 3:
    hero.spec = "Wizard";
    hero.hp = 39;
    hero.sp = 20;
    hero.armor = 9;
    hero.dmg = 5;
    hero.skill = Skill{"Fireball", 25, 4};
    break;
  default:
    cout << "Pidor" << endl;
  }
}

void start_battle_slime() {
  cout << "You see the enemy, it is " << GREEN << slime.name << RESET << endl;
  // cout <<
}

int main() {
  cout << "WELCOME" << endl;
  cout << " 1.Start\n 2.Exit" << endl;
  int chs;
  cin >> chs;
  switch (chs) {
  case 1:
    system("clear");
    choose_hero();
    system("clear");
    hero.print_stats();
    break;
  default:
    break;
  }
  return 0;
}
