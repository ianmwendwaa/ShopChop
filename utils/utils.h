//
// Created by IJ on 27/11/2026.
//

#ifndef SHOPCHOP_CPP_UTILS_H
#define SHOPCHOP_CPP_UTILS_H
#include <cstdio>
#include <iostream>
#include <algorithm>
#include <regex>
#include <fstream>
#include <wchar.h>

namespace Utils {
    inline bool isFileEmpty(const std::string& csvFileName) {
        std::ifstream csvFile(csvFileName);
        return csvFile.peek() == std::ifstream::traits_type::eof();
    }

    inline std::string convertToLowerCase(std::string word) {
        std::ranges::transform(
            word, word.begin(), [](unsigned char c){ return std::tolower(c);});
        return word;
    }
    inline auto getCurrentDate() {
        time_t now = time(nullptr);
        tm* t = localtime(&now);

        char buffer[100];
        strftime(buffer, sizeof(buffer), "%d-%m-%Y", t);
        return std::string(buffer);
    }

    inline bool validateDate(const std::string &data, const std::string& pattern) {
        std::regex regex(pattern);
        return std::regex_match(data, regex);
    }

    template<typename T>
    int ofstreamToCSVFile(const std::string& csvFileName) {
        std::fstream csv(csvFileName);

        if (!csv) {
            std::cerr << "Error opening csv file: " << csvFileName << "\n";
            return -1;
        };

        // csv <<
        return 0;
    }
}
#endif //SHOPCHOP_CPP_UTILS_H
