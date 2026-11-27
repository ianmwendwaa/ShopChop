//
// Created by IJ on 25/11/2026.
//

#ifndef SHOPCHOP_CPP_EXPENDITUREINPUT_H
#define SHOPCHOP_CPP_EXPENDITUREINPUT_H

#include <string>
#include <vector>

class ExpenditureInputController {
public:
    explicit ExpenditureInputController();
    ~ExpenditureInputController();
    void logExpenditure();
private:
    struct ExpenditureItem {
        std::string item_name;
        std::string category;
        double item_price;

        ExpenditureItem(std::string _item_name, std::string _category, double _item_price):
        item_name(std::move(_item_name)), category(std::move(_category)), item_price(_item_price){}
    };
    std::string m_expenditure_csv;
    std::string m_savings_csv;
    std::vector<ExpenditureItem> m_expenditureEntry;

    void collectPreliminaryData() ;

};
#endif //SHOPCHOP_CPP_EXPENDITUREINPUT_H
