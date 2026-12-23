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
