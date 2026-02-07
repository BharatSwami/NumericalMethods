cmake_minimum_required(VERSION 3.31)
project(NumericalMethods)

set(CMAKE_CXX_STANDARD 20)

# Build the library ONCE
add_library(NumericalMethods STATIC library.cpp
        Lattice.cpp
        Lattice.h
        Define.h
        BinomialTree.cpp
        BinomialTree.h
        Derivatives.cpp
        Derivatives.h
        Assets.h
        Options.cpp
        Options.h
        pcf.h)

# Build the executable WITHOUT library.cpp
add_executable(main main.cpp)

# Link the library to the executable
target_link_libraries(main PRIVATE NumericalMethods)
