/*
  Armaanveet Singh
  CMPSC 272 – Functions Challenge 1
*/

#include <iostream>
#include <limits>
#include <iomanip>


double calculateArea(const double radius);
double calculateArea(const double length, const double width);
double calculatePerimeter(const double radius);
double calculatePerimeter(const double length, const double width);


void showMenu() {
  std::cout << "\n=== Geometry Menu ===\n"
            << "1) Area of a Circle\n"
            << "2) Perimeter of a Circle\n"
            << "3) Area of a Rectangle\n"
            << "4) Perimeter of a Rectangle\n"
            << "5) Quit\n"
            << "Select: ";
}

bool readDouble(const char* prompt, double& out) {
  std::cout << prompt;
  if (!(std::cin >> out)) {
    std::cout << "Invalid??!!!!!!!!! (not a number).\n";
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return false;
  }
  return true;
}

int main() {
  std::cout << std::fixed << std::setprecision(2);

  int choice = 0;
  do {
    showMenu();

    if (!(std::cin >> choice)) {
      std::cout << "Invalid????!!!!!!!!.\n";
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      continue;
    }

    switch (choice) {
      case 1: {
        double r;
        if (!readDouble("Radius (> 0): ", r)) break;
        if (r <= 0) { std::cout << "Radius must be positive.\n"; break; }
        std::cout << "Area (circle): " << calculateArea(r) << "\n";
        break;
      }
      case 2: {
        double r;
        if (!readDouble("Radius (> 0): ", r)) break;
        if (r <= 0) { std::cout << "Radius must be positive.\n"; break; }
        std::cout << "Perimeter (circle): " << calculatePerimeter(r) << "\n";
        break;
      }
      case 3: {
        double L, W;
        if (!readDouble("Length (> 0): ", L)) break;
        if (!readDouble("Width  (> 0): ", W)) break;
        if (L <= 0 || W <= 0) { std::cout << "Both must be positive.\n"; break; }
        std::cout << "Area (rect): " << calculateArea(L, W) << "\n";
        break;
      }
      case 4: {
        double L, W;
        if (!readDouble("Length (> 0): ", L)) break;
        if (!readDouble("Width  (> 0): ", W)) break;
        if (L <= 0 || W <= 0) { std::cout << "Both must be positive.\n"; break; }
        std::cout << "Perimeter (rect): " << calculatePerimeter(L, W) << "\n";
        break;
      }
      case 5:
        std::cout << "CIAO!\n";
        break;
      default:
        std::cout << "Invalid choice???!!! Try again????!!!\n";
    }
  } while (choice != 5);

  return 0;
}


double calculateArea(const double radius) {
  const double PI = 3.14159;
  return PI * radius * radius;
}

double calculateArea(const double length, const double width) {
  return length * width;
}

double calculatePerimeter(const double radius) {
  const double PI = 3.14159;
  return 2.0 * PI * radius;
}

double calculatePerimeter(const double length, const double width) {
  return 2.0 * (length + width);
}
