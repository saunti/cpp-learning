#include <iostream>

void turnDown(int *target) { *target -= 10; }
void turnup(int *target) { *target += 100; }
int main() {

  int volume = 50;
  int *knob = &volume;
  std::cout << volume << std::endl;

  turnup(knob);
  std::cout << volume << std::endl;

  std::cout << "Turning it down now the volume is" << std::endl;
  turnDown(knob);
  std::cout << volume << std::endl;


  return 0;
}
