#include <iostream>
#include <limits>
#include <string>

using namespace std;

bool readInt(const string& prompt, int& value, int minimum, int maximum) {
    while (true) {
        cout << prompt;
        if (cin >> value) {
            if (value >= minimum && value <= maximum) {
                return true;
            }
            cout << "Invalid choice. Try again." << endl;
        } else {
            if (cin.eof() || cin.bad()) {
                return false;
            }
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number." << endl;
        }
    }
}

// Character Class
class Character {
private:
    string name;
    string gender;
    string trait;
    string race;
    string Class;

    int level;
    int age;
    int health;
    int strength;
    int intellect;

public:
    // Default Constructor
    Character()
        : name("Unknown"),
          gender("Unknown"),
          trait("None"),
          race("Unknown"),
          Class("None"),
          level(1),
          age(0),
          health(100),
          strength(12),
          intellect(12) {
    }

    // Assigned Constructor
    Character(string n, int a, string g, string r, string c,
              int l, int h, int s, int i, string t)
        : name(n),
          gender(g),
          trait(t),
          race(r),
          Class(c),
          level(l),
          age(a),
          health(h),
          strength(s),
          intellect(i) {
    }

    // Specialized Constructor
    Character(string n, int a, string g, string t)
        : name(n),
          gender(g),
          trait(t),
          race("Unknown"),
          Class("None"),
          level(1),
          age(a),
          health(100),
          strength(12),
          intellect(12) {
    }

    // Display Status
    void displayStatus() {
        cout << "\n========================" << endl;
        cout << "STATUS MENU" << endl;
        cout << "========================" << endl;
        cout << "Name:\t\t" << name << endl;
        cout << "Age:\t\t" << age << endl;
        cout << "Gender:\t\t" << gender << endl;
        cout << "Race:\t\t" << race << endl;
        cout << "Class:\t\t" << Class << endl;
        cout << "Level:\t\t" << level << endl;
        cout << "Health:\t\t" << health << endl;
        cout << "Strength:\t" << strength << endl;
        cout << "Intellect:\t" << intellect << endl;
        cout << "Trait:\t\t" << trait << endl;
    }
    //Settlers for trait, class and race
    //setRace
    void setRace(string r) {
       race = r;
    }
    //SetClass
    void setClass(string c) {
       Class = c;
    }
    //SetTrait
    void setTrait(string t) {
       trait = t;
    }
    //SetStrength
    void setStrength(int s) {
       strength = s;
    }
    //SetIntellect
    void setIntellect(int i) {
       intellect = i;
    }
    //getStrength
    int getStrength() {
       return strength;
    }
    //getIntellect
    int getIntellect() {
       return intellect;
    }
    //Warrior Stats
    void chooseWarrior() {
      Class = "Warrior";
      strength = 17;
      intellect = 8;
     }
    //Mage Stats
    void chooseMage() {
      Class = "Mage";
      strength = 7;
      intellect = 15;
    }
    //Rogue Stats
    void chooseRogue() {
      Class = "Rogue";
      strength = 15;
      intellect = 10;
    }
};

// Menu
void menu() {
    cout << "1. Check your status menu" << endl;
    cout << "2. Set up your profile" << endl;
    cout << "3. Manage your inventory" << endl;
    cout << "4. Party status" << endl;
    cout << "5. Begin adverture" << endl;
}

//Player menu profile setup functon
bool profileSetup(Character& player) {
    int choice;

    cout << "\n=== RACE SELECTION ===" << endl;
    cout << "1. Human" << endl;
    cout << "2. Elf" << endl;
    cout << "3. Dwarf" << endl;
    if (!readInt("Choice: ", choice, 1, 3)) {
        return false;
    }

    switch(choice) {
        case 1:
            player.setRace("Human");
            break;
        case 2:
            player.setRace("Elf");
            break;
        case 3:
            player.setRace("Dwarf");
            break;
        default:
            player.setRace("Human");
    }

    cout << "\n=== CLASS SELECTION ===" << endl;
    cout << "1. Warrior" << endl;
    cout << "2. Mage" << endl;
    cout << "3. Rogue" << endl;
    if (!readInt("Choice: ", choice, 1, 3)) {
        return false;
    }

    switch(choice) {
    case 1:
      player.chooseWarrior();
      break;

    case 2:
      player.chooseMage();
      break;

    case 3:
      player.chooseRogue();
      break;

    default:
      cout << "Invalid choice. Warrior selected.\n";
      player.chooseWarrior();
    }
    return true;
}

//Main Function
int main() {
    int select,age,select1;
    string name,gender,trait;

    cout << "\n=== CHARACTER DETAILS SELECTION ===" << endl;
    cout<<"\nEnter your name: ";
    getline(cin,name);
    cout<<endl;

    if (!readInt("Enter age: ", age, numeric_limits<int>::min(),
                 numeric_limits<int>::max())) {
        return 0;
    }
    cout<<endl;

    cout << "\n=== Gender SELECTION ===" << endl;
    cout << "1. Male" << endl;
    cout << "2. Female" << endl;

    if (!readInt("Choice: ", select, 1, 2)) {
        return 0;
    }
    gender = select == 1 ? "Male" : "Female";

    cout << "\n=== PERSONALITY SELECTION ===" << endl;
    cout << "1. Bold" << endl;
    cout << "2. Cautious" << endl;
    cout << "3. Curious" << endl;
    cout << "4. Sarcastic" << endl;
    cout << "5. Compassionate" << endl;
    cout << "6. Stoic" << endl;
    if (!readInt("Choice: ", select1, 1, 6)) {
        return 0;
    }

    if(select1 == 1){
        trait = "Bold";
    }else if(select1 == 2){
        trait = "Cautious";
    }else if(select1 == 3){
        trait = "Curious";
    }else if(select1 == 4){
        trait = "Sarcastic";
    }else if(select1 == 5){
        trait = "Compassionate";
    }else if(select1 == 6){
        trait = "Stoic";
    }

    Character player1(name,age,gender,trait);   // Uses safe default values
  while(true){
    cout << "\n======================================================" <<endl;
    cout << "WELCOME DEAR PLAYER. WHAT WOULD YOU LIKE TO DO?" <<endl;
    cout << "======================================================" <<endl;

    menu();

    if (!readInt("Choice:\t", select, 1, 5)) {
        break;
    }

    switch (select) {
        case 1:
            player1.displayStatus();
            break;

        case 2:
            if (!profileSetup(player1)) {
                return 0;
            }
            break;

        case 3:
            cout << "\n======================================================" <<endl;
            cout << "\t\tOPTION UNAVAILABLE"<<endl;
            cout << "======================================================" <<endl;
            break;

        case 4:
            cout << "\n======================================================" <<endl;
            cout << "OPTION UNAVAILABLE"<< endl;
            cout << "======================================================" <<endl;
            break;

        case 5:
           cout << "\n======================================================" <<endl;
           cout << "\t\tOPTION UNAVAILABLE"<< endl;
           cout << "======================================================" <<endl;

            break;

        default:
            cout << "\n======================================================" <<endl;
            cout << "\t\tINVALID OPTION"<< endl;
            cout << "======================================================" <<endl;

    }
  }
    return 0;
}
