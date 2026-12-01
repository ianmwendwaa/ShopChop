cmake_minimum_required(VERSION 4.2)
project(ShopChop_cpp)

set(CMAKE_CXX_STANDARD 20)

add_executable(ShopChop_cpp main.cpp
        input_manager/inputmanager.h
        expenditure_engine/expenditureinput.cpp
        expenditure_engine/expenditureinput.h
        menu_demacator/OutputMaid.h
        engine_init/menumanager.h
        savings_engine/savingsinput.cpp
        savings_engine/savingsinput.h
        utils/utils.h
        debt/debtinput.cpp
        debt/debtinput.h)
