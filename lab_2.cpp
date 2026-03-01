#include <iostream>

using namespace std;

class Character {
private:
    string name;
    int health;
    string ranking;
public:
    Character(string n, int h, string r) : name(n), health(h), ranking(r) {
        cout << "Character " << name << " created" << endl;
    }

    Character(string n = "Traveler") : Character(n, 100, "Beginner") {}

    ~Character() {
        cout << "Character " << name << " deleted" << endl;
    }

    void takeDamage(int damage) {
        health -= damage;
    }

    void showStats () {
        cout << "Health: " << health << endl;
    }
};
class Weapon {
    private:
        string title;
        int damage;
        int weight;
        bool isRare;
    public:
        Weapon(string t, int d, int w, bool r) : title(t), damage(d), weight(w), isRare(r) {
            cout << "New basic weapon (" << title << ") was added to inventory." << endl;
        }

        Weapon(string t, int d) : title(t), damage(d), weight(0), isRare(true) {
            cout << "New magical weapon (" << title << ") was added to inventory." << endl;
        }

        ~Weapon() {
            cout << "Weapon " << title << " was deleted." << endl;
        }

        void upgradeWeapon (int addDamage) {
            if (addDamage <= 10) {
                damage += addDamage;
            }
            else {
                cout << "You don't have enough materials to upgrade!" << endl;
            }
        }
    };

    class Enemy {
    private:
        string type;
        int damage;
        int hp;
    public:
        Enemy(string t = "Goblin", int d = 50, int h = 100) : type(t), damage(d), hp(h) {
            cout << "Enemy type: " << type << " is lurking nearby!" << endl;
        }

        ~Enemy () {
            cout << "Enemy " << type << " was deleted." << endl;
        }

        void attackEnemy (int damageDone) {
            hp -= damageDone;
        }
    };

    int main () {

        Character hero("Aragorn");
        Character defaultHero;
        Character hero2("Silver", 500, "Beginner");
        cout << "---" << endl;

        Weapon stick("Stick", 10, 5, false);
        Weapon sword("FireArm", 100);
        cout << "---" << endl;

        Enemy defaultEnemy;
        Enemy dragon("Deathly Claw", 500, 1000);
        cout << "---" << endl;

        return 0;
    }
