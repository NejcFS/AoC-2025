#include <iostream>
#include <fstream>
#include <string>

int main() {
    // Open input file
    std::ifstream input("input1.txt");
    
    // Initial dial position and password counter
    int position = 50;
    int password = 0;

    std::string rotation;

    // Process each rotation instruction
    while (input >> rotation) {

        // Get direction (L or R)
        char direction = rotation[0];

        // Convert numeric part of the instruction to an integer
        int distance = 0;
        for (int i = 1; i < rotation.length(); i++) {
            distance = distance * 10 + (rotation[i] - '0');
        }

        // Move the dial according to direction
        if (direction == 'L') {
            position -= distance;
        } else if (direction == 'R') {
            position += distance;
        }

        // Keep position within circular range 0–99
        while (position < 0) {
            position += 100;
        }
        while (position >= 100) {
            position -= 100;
        }

        // Count how many times the dial points at 0
        if (position == 0) {
            password++;
        }
    }

    input.close();

    // Output the final password
    std::cout << password << std::endl;

    return 0;
}