# CMakeList.txt : CMake project for Kariera, include source and define
# project specific logic here.
#

project(Kariera)

add_executable(Adventure
    Adventure.cpp
    Adventure.h
    "Priklady.cpp"
    "Priklady.h"
    Random.cpp
    Random.h
    Textove_funkce.cpp
    Textove_funkce.h
    "Postava.cpp"
    "Postava.h"
    Colors.h
    Hra_prvocisla.h
    Hra_prvocisla.cpp
    Hra_vektory.cpp
    Hra_vektory.h
    Postup.cpp
    Postup.h

)
target_compile_definitions(Adventure PRIVATE "PROJECT_DIR=\"${CMAKE_CURRENT_SOURCE_DIR}/\"")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET Adventure PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
