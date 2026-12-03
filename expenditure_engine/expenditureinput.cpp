//
// Created by IJ on 25/11/2026.
//

#include "expenditureinput.h"

#include "../input_manager/inputmanager.h"
#include "../menu_demacator/OutputMaid.h"

#include <ctime>
#include <format>
#include <ranges>
#include <regex>
#include <algorithm>
#include <cmath>
#include <iomanip>

#include "../utils/utils.h"

ExpenditureInputController::ExpenditureInputController() {
    m_expenditure_csv = "../expenditure.csv";
}

namespace {
    // Collects preliminary data: Gross and net totals
    std::array<std::string, 11> categories() {
        std::array<std::string, 11> registered_categories =
            {
            "Fruits", "Cereals", "Veggies", "Animal Protein", "Snack", "Breakfast","Secondary Item",
            "Travel Cost", "Personal Care", "Charity", "Medicine"
        };
        return registered_categories;
    }
}

void ExpenditureInputController::logExpenditure() {
    OutputMaid::printMenuHeader();
    const std::string logDate = InputManager::getLogDate();
    const auto grossTotal = InputManager::promptDoubleInput("Enter the gross total:");
    const auto netTotal = InputManager::promptDoubleInput("Enter the net total you wish to spend:");

    double remainingAmt = netTotal;

    std::cout << "\t\t\t\t--------------Enter expenditure data--------------" << std::endl;

    while (true) {
        const auto name = InputManager::promptStringInput("Expenditure item name:");
        // Print the categories onto the console
        int categoryIndex = 1;
        for (const auto& i : categories()) {
            std::cout << categoryIndex++ << ". " << i << "\n";
        }
        const auto categoryChoice = InputManager::promptIntInput("Expenditure item choice:");

        if (categoryChoice > categories().size() || categoryChoice <= 0) {
            std::cerr << "Invalid choice!\n";
        }

        std::string category = categories().at(categoryChoice - 1);
        const auto price = InputManager::promptDoubleInput("Expenditure price:");

        m_expenditureEntry.emplace_back(name, category, price);
        remainingAmt -= price;
        std::cout << "Remaining amount: " << remainingAmt << std::endl;
        auto continue_choice = InputManager::promptStringInput("Continue?:");
        if (continue_choice != "y") break;
    }
    std::ofstream expenditureFileCSV(m_expenditure_csv, std::ios::app);

    if (!expenditureFileCSV) {
        std::cerr << "Error opening file: " << m_expenditure_csv << "\n";
        return;
    }
    for (const auto& [name, category, price] : m_expenditureEntry) {
        expenditureFileCSV << logDate << "," << name << "," << category << "," << price << std::setprecision(2) << "\n";
    }
    expenditureFileCSV.close();
    std::cout << "You are left with: Ksh." << remainingAmt << std::endl;
    std::cout << "Unaccounted expense: Ksh." << grossTotal - netTotal << std::endl;
}

ExpenditureInputController::~ExpenditureInputController() {

}
