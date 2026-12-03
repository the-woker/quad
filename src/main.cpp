#include <cmath>
#include <cstdlib>
#include <iostream>
#include <string>

double toDouble(int index, char *argv[]) {
  try {
    size_t pos = 0;
    std::string arg = argv[index];
    double val = std::stod(arg, &pos);
    if (pos != arg.size()) {
      throw std::invalid_argument("Trailing characters");
    }
    return val;
  } catch (const std::exception &) {
    std::cerr << "Error: Invalid number for argument " << index << '\n';
    std::exit(1);
  }
}

int main(int argc, char *argv[]) {
  if (argc != 4) {
    std::cerr << "Usage: quad <a> <b> <c>\n";
    return 1;
  }

  double a = toDouble(1, argv);
  double b = toDouble(2, argv);
  double c = toDouble(3, argv);

  if (a == 0) {
    std::cerr << "Error: 'a' cannot be zero in a quadratic equation.\n";
    return 1;
  }

  double discriminant = (b * b) - (4 * a * c);
  if (discriminant < 0) {
    std::cout << "No real roots\n";
    return 0;
  }

  double x = -b / (2 * a);
  double plusminus = std::sqrt(discriminant) / (2 * a);

  std::cout << "Positive: " << x + plusminus << '\n'
            << "Negative: " << x - plusminus << '\n';
  return 0;
}
