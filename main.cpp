#include "expenditure_engine/expenditureinput.h"
#include "menu_demacator/OutputMaid.h"
#include <array>

#include "engine_init/menumanager.h"

int main() {
    EngineInit::startShopChop();
    return 0;
    // struct ItemData {
    //     std::string name;
    //     std::string category;
    //     double price;
    // };
    // FILE* fp = fopen("expenditure.csv", "a");
    // time_t now = time(nullptr);
    // tm* t = localtime(&now);
    // char buffer[100];
    //
    // strftime(buffer, sizeof(buffer), "%d-%m-%Y", t);
    //
    // std::vector<ItemData> entry = {
    //     {"Kamande", "Cereals", 100}, {"Ndengu", "Cereals", 150},
    //     {"Tomatoes", "Veggies", 60},
    //     {"Watermelon", "Fruits", 50}, {"Pawpaw", "Fruits", 40},
    //     {"Mangoes", "Fruits", 60},
    //     {"Cabbage", "Veggies", 40},
    //     {"Potatoes", "Veggies", 60},
    //     {"Avocado", "Fruits", 40},
    //     {"Shopping Gunia", "Secondary Item", 50}
    // };
    //
    // for (const auto& [name, category, price]: entry) {
    //     fprintf(fp, "%s,%s,%s,%.2f\n", "18-11-2026", name.c_str(), category.c_str(), price);
    // }
    // fclose(fp);
    // printf("Done!");
    // return 0;
    // std::array<std::string, 4> categories = {"One", "Two", "Three", "Four"};
    //
    // int index = 1;
    // for (const auto& it: categories) {
    //     std::cout << index++ << ". " << it << "\n";
    // }
    // int catChoice;
    // std::cout << "Enter category choice: " << "\n";
    // std::cin >> catChoice;
    //
    // std::cout << categories.at(catChoice - 1) << "\n";
}
