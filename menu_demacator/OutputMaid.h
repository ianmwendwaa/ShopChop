//
// Created by IJ on 25/11/2026.
//

#ifndef SHOPCHOP_CPP_MENUDEMACATOR_H
#define SHOPCHOP_CPP_MENUDEMACATOR_H

#include <cstdlib>
#include <iostream>
namespace OutputMaid {
    inline void printMenuHeader() {
        for (size_t i = 0; i < 100; i++) {
            std::cout << "-";
            if (i == 99) std::cout << std::endl;
        }
        std::cout << "\t\t\t\tShopChop" << std::endl;
        for (size_t i = 0; i < 100; i++) {
            std::cout << "-";
            if (i == 99) std::cout << std::endl;
        }
    }
    inline void osstreamCSVHeader(FILE* fp) {
        fprintf(fp, "Log_date,Item_name,Item_category,Item_price");
    }
}
#endif //SHOPCHOP_CPP_MENUDEMACATOR_H
