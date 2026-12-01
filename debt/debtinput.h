//
// Created by IJ on 01/12/2026.
//
#pragma once
#ifndef SHOPCHOP_CPP_DEBTINPUT_H
#define SHOPCHOP_CPP_DEBTINPUT_H
#include <string>
#include <vector>

class DebtInputController {
public:
    DebtInputController();
    ~DebtInputController() = default;
    void logDebts();
private:
    std::string m_debtCSVFile;
    struct DebtData {
        std::string logDate;
        std::string debtShark; // the debt's 'tag'
        double debtAmt;
    };
    std::vector<DebtData> m_debtEntry;
};
#endif //SHOPCHOP_CPP_DEBTINPUT_H
