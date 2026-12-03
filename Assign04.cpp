// Copyright (c) 2026 Kamche All rights reserved.
// .
// Created by: Your Kamche
// Date: Nov 7, 2026
// This program ask the user for an angle
// to calculate using tangent and if the choice 2 is
// there then calculates the two or one angle.
#include <iostream>
#include <cmath>
#include <string>

int main() {
    float pi = 3.14159;
    std::cout << "Welcome to the Tangent Table Program" << std::endl;

    // Display tangent table
    std::cout << "\nTangent Table (0 to 360 degrees) " << std::endl;

    for (int angle = 0; angle <= 360; angle++) {
        if (angle == 90 || angle == 270) {
            std::cout << "This " << angle
                      << " degrees is undefined and equal to one."
                      << std::endl;
        } else {
            float tangent = tan(angle * pi / 180);
            float rounded = round(tangent * 100) / 100;
            std::cout << "This " << angle
                      << " degree has a tangent of "
                      << rounded << "." << std::endl;
        }
    }
    int valid = 0;
    int choice = 0;
    std::string entry;

    // Validate menu choice
    std::cout << "\nToday, you will be ask to enter one angle"
                 "to calculate the tangent,"
              << "or you could add two angles to be added together and"
                 " calculated."
              << std::endl;

    while (valid == 0) {
        try {
            std::cout << "Enter 1 to calculate one angle"
                         " or 2 to add two angles: ";
            std::cin >> entry;
            choice = stoi(entry);

            if (choice == 1 || choice == 2) {
                valid = 1;

            } else {
                std::cout << "Please Enter 1 or 2. ";
            }
        } catch (std::invalid_argument) {
            std::cout << entry << " is an invalid entry, enter a number."
                      << std::endl;
        }
    }

    // Validate angle input
    valid = 0;
    float angle = 0;

    while (valid == 0) {
        try {
            if (choice == 1) {
                std::cout << " Enter an angle in degrees: ";
                std::cin >> entry;
                angle = stof(entry);
            } else {
                float angle1, angle2;
                std::cout << "Enter the first angle: ";
                std::cin >> entry;
                angle1 = stof(entry);

                std::cout << "Enter the second angle: ";
                std::cin >> entry;
                angle2 = stof(entry);

                angle = angle1 + angle2;
                std::cout << "The combined angle is "
                          << angle << " degrees." << std::endl;
            }
            valid = 1;
        } catch(std::invalid_argument) {
            std::cout << entry << " is an invalid entry,"
                                  "enter a numerical angle."
                      << std::endl;
        }
    }
    // Calculate the tangent
    if (angle == 90 || angle == 270 || angle ==-90 || angle ==-270) {
        std::cout << "The tangent is undefined and equal to one."
                  << std::endl;
    } else {
        float tangent = tan(angle * pi / 180);
        float rounded = round(tangent * 100) / 100;
        std::cout << "The tangent is "
                  << rounded << "." << std::endl;
    }
