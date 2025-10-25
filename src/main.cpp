#include <iostream>
#include <vector>
#include <memory>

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
  std::unique_ptr<System> sys;
  MDSimulation(long n) {
    sys = std::make_unique<System>(n);
  }
  explicit MDSimulation(std::unique_ptr<System>& sys_in) {
    sys = std::move(sys_in);
  }
};

int main(int argc, char* argv[]) {
  std::unique_ptr<System> mysystem = std::make_unique<System>(10);
  MDSimulation sim_from_long(1000);
  MDSimulation mysim(mysystem);
  return 0;
}
