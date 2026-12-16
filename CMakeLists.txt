cmake_minimum_required(VERSION 3.16)

project(AutomatycznaRecepcja
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(AutomatycznaRecepcja
    src/main.cpp
    src/Gosc.cpp
    src/PIN.cpp
    src/Rezerwacja.cpp
    src/Hotel.cpp
    src/Pokoje/Pokoj.cpp
    src/Pokoje/PokojJednoosobowy.cpp
    src/Pokoje/PokojDwuosobowy.cpp
    src/Pokoje/Apartament.cpp
 
)