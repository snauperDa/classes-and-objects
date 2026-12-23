/******************************
* Обработка массивов          *
* Вариант 11                  *
* Колосков Дмитрий Викторович *
******************************/

#include <iostream>
#include <string>

using namespace std;

class Location {
private:
  string name;
  int visits;

public:
  Location(string locationName, int locationVisits) : name(locationName), visits(locationVisits) {
  }

  string getName() {
    return name;
  }

  int getVisits() {
    return visits;
  }

  void recordVisit() {
    ++visits;
  }

  virtual string describe() {
    return name + ", visits: " + to_string(visits);
  }

  virtual ~Location() = default;
};

class Dungeon : public Location {
private:
  string bossName;

public:
  Dungeon(string locationName, int locationVisits, string dungeonBossName) : Location(locationName, locationVisits), bossName(dungeonBossName) {
  }

  string getBossName() {
    return bossName;
  }

  string describe() override {
    return "Dungeon " + getName() + ", visits: " + to_string(getVisits()) + ", boss: " + bossName;
  }
};

int main() {
  string firstName;
  string firstBoss;
  string secondName;
  string secondBoss;
  int secondVisits;
  int firstVisits;

  cout << "Enter name first dungeon and enter count visits and enter boss name: ";

  if (!getline(cin, firstName) || !cin >> firstVisits || !getline(cin, firstBoss)) {
    cout << "You have not entered one of the values";
  }

  cout << "Enter name second dungeon and enter visits and enter boss name: ";

  if (!getline(cin, secondName) || !cin >> secondVisits || !getline(cin, secondBoss)) {
    cout << "You have not entered one of the values";
  }

  Dungeon first(firstName, firstVisits, firstBoss);
  Dungeon second(secondName, secondVisits, secondBoss);

  first.recordVisit();

  cout << "\nBosses: " << first.getBossName() << ", "
       << second.getBossName() << '\n'
       << first.describe() << '\n'
       << second.describe();
  
  return 0;
}
