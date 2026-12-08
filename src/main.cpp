#include "Examples.h"
void printState(const Eigen::VectorXcd &state) {
  for (size_t i = 0; i < state.size(); i++) {
    printf("%zu: %0.02f + %0.02fi\n", i, state[i].real(), state[i].imag());
  }
}
int main() {
  // Add your circuit here:
  printf("Result: %d\n", Examples::DeutschExample().measurements[0]);
  Circuit c{};
  c.addWire(std::vector<Vec2>{ZERO, ONE});
  c.addOp(Gate{Gates::H, 0});
  c.addOp(Gate{Gates::X, 1, {0}});
  printState(c.compute().state);
}