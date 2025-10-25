#include <iostream>
#include <vector>

class System {
public:
  long natoms;
  std::vector<double> coordinates;
  std::vector<double> forces;
  std::vector<double> velocities;

  System( long n ) {
    natoms = n;
    coordinates.reserve(3 * natoms);
    forces.reserve(3 * natoms);
    velocities.reserve(3*natoms);
  }
};

class MDSimulation {
public:
  System* sys;
  MDSimulation(long n) { sys = new System(n); }
  ~MDSimulation() {}
};

int main(int argc, char* argv[]) {
  return 0;
}
