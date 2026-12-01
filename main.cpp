#include "expenditure_engine/expenditureinput.h"
#include "menu_demacator/OutputMaid.h"
#include <array>

#include "engine_init/menumanager.h"
#include <fstream>

#include "debt/debtinput.h"

int main() {
    // EngineInit::startShopChop();
    DebtInputController dc;
    dc.logDebts();
    return 0;
}
