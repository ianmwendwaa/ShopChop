//
// Created by IJ on 27/11/2026.
//

#ifndef SHOPCHOP_CPP_SAVINGSINPUT_H
#define SHOPCHOP_CPP_SAVINGSINPUT_H

#include <string>
class Savings {
public:
    explicit Savings();
    ~Savings() = default;
    void logSavings();
private:
    struct SavingsData {
        std::string date;
        double savings_amount;
    };
    std::string m_savingsDate;
    double m_savingsAmount;
};
#endif //SHOPCHOP_CPP_SAVINGSINPUT_H
