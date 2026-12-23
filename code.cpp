/******************************
* Обработка массивов          *
* Вариант 11                  *
* Колосков Дмитрий Викторович *
******************************/

#include <iostream>
#include <limits>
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

int parseInt(string text) {
  size_t used = 0;
  int value = stoi(text, &used);

  if (used != text.size()) {
    throw invalid_argument("There are extra characters after the number");
  }

  return value;
}

