//
// Created by IJ on 01/12/2026.
//

#include "debtinput.h"

#include <array>
#include <fstream>
#include <iostream>

#include "../input_manager/inputmanager.h"
#include "../menu_demacator/OutputMaid.h"
#include "../utils/utils.h"

DebtInputController::DebtInputController() {
    m_debtCSVFile = "../debts.csv";
}

namespace {
    std::array<std::string, 5> debtCategories() {
        std::array<std::string, 5> _cat = {"Church", "Food", "Fuliza", "Self", "Okoa"};
        return _cat;
    }
}
void DebtInputController::logDebts() {
    std::ofstream debtsCSV(m_debtCSVFile, std::ios::app);
    OutputMaid::printMenuHeader();

    const std::string logDate = InputManager::getLogDate();
    while (true) {
        const std::string debt = InputManager::promptStringInput("Enter the debt shark (what you owe):");

        for (int count = 1; const auto& it: debtCategories()) {
            std::cout << count++ << "." << it << "\n";
        }
        const std::string debtCategory = InputManager::promptStringInput("Enter debt category:");
        const double debtAmount = InputManager::promptDoubleInput("Enter debt amount:");

        m_debtEntry.emplace_back(DebtData(logDate, debt, debtAmount));

        const auto p = InputManager::promptStringInput("Proceed?(y/n):");
        if (p != "y") break;
    }
    if (!debtsCSV) {
        std::cerr << "Error opening file: " << m_debtCSVFile;
        return;
    }

    if (Utils::isFileEmpty(m_debtCSVFile)) {
        debtsCSV << "Log_date," << "Debt_shark," << "Debt_amt\n";
    }

    for (const auto& [date, shark, amt]: m_debtEntry) {
        debtsCSV << date << "," << shark << "," << amt << "\n";
    }
    debtsCSV.close();
    std::cout << "Saved your debts safely!\n";
}
