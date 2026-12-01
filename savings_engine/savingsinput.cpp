//
// Created by IJ on 27/11/2026.
//

#include "savingsinput.h"

#include <iostream>
#include <cstdio>

#include "../menu_demacator/OutputMaid.h"
#include "../input_manager/inputmanager.h"
#include "../utils/utils.h"
#include <fstream>
Savings::Savings() : m_savingsAmount(0) {

}

void Savings::logSavings() {
    OutputMaid::printMenuHeader();
    const auto date = InputManager::getLogDate();
    m_savingsAmount = InputManager::promptDoubleInput("Enter the amount you saved:");

    std::ofstream savingsCSVFile("savings.csv", std::ios::app);

    if (!savingsCSVFile) {
        std::cerr << "Could not open savings.csv file!\n";
    }
    savingsCSVFile << date << "," << m_savingsAmount;
    savingsCSVFile.close();
}
