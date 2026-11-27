//
// Created by IJ on 25/11/2026.
//

#ifndef SHOPCHOP_CPP_INPUTMANAGER_H
#define SHOPCHOP_CPP_INPUTMANAGER_H
#include "../utils/utils.h"
#include <iostream>
#include <string>

namespace InputManager {
    inline std::string promptStringInput(const std::string& message) {
        std::string value;
        std::cout << message;
        std::cin >> value;
        return value;
    }

    inline int promptIntInput(const std::string& message) {
        int value = 0;
        std::cout << message;
        std::cin >> value;
        return value;
    }

    inline double promptDoubleInput(const std::string& message) {
        double value = 0.0;
        std::cout << message;
        std::cin >> value;
        return value;
    }

    inline std::string getLogDate() {
        std::string logDate;
        const auto confirmDate = promptStringInput("Use log date for today?(y/n):");
        if (confirmDate == "y") {
            logDate = Utils::getCurrentDate();
        }else {
            logDate = promptStringInput("Log date in format (%d-%m-%yyyy):");

            if (!Utils::validateDate(logDate, R"(^(0[1-9]|[12][0-9]|3[01])-(0[1-9]|1[0-2])-\d{4}$)")) {
                std::cerr << logDate << " does not match expected format." << std::endl;
            }
        }
        return logDate;
    }
}
#endif //SHOPCHOP_CPP_INPUTMANAGER_H
