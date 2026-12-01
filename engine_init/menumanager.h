//
// Created by IJ on 27/11/2026.
//

#ifndef SHOPCHOP_CPP_MENUMANAGER_H
#define SHOPCHOP_CPP_MENUMANAGER_H

#include "../debt/debtinput.h"
#include "../menu_demacator/OutputMaid.h"
#include "../expenditure_engine/expenditureinput.h"
#include "../savings_engine/savingsinput.h"

namespace EngineInit {
    inline void startShopChop() {
        ExpenditureInputController expenditureEngine{};
        Savings savingsEngine{};
        DebtInputController debtEngine{};

        OutputMaid::printMenuHeader();
        printf("Menu options\n 1. Expenditure data \n 2. Savings data\n 3. Debts data\n");
        printf("What do you want to log?: ");

        std::string logChoice;
        std::cin >> logChoice;

        if (logChoice == "1") {
            expenditureEngine.logExpenditure();
        } else if (logChoice == "2") {
            savingsEngine.logSavings();
        } else if (logChoice == "3") {
            debtEngine.logDebts();
        } else {
            std::cerr << "Unknown menu choice!\n";
        }
    }
}

#endif //SHOPCHOP_CPP_MENUMANAGER_H
