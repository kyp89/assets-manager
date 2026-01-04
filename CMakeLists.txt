cmake_minimum_required(VERSION 3.16)
project(AssetsManager)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Wymuszamy tryb Debug
if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Debug)
endif()

# --- Biblioteka ---
add_library(AssetsManager
    src/assetsManager.cpp
)

target_include_directories(AssetsManager
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# --- Testy ---
add_executable(AssetsManagerTests
    tests/main.cpp
)

# 🔑 TO BYŁ BRAKUJĄCY ELEMENT
target_link_libraries(AssetsManagerTests
    PRIVATE AssetsManager
)

# Konsola (MinGW / Windows)
target_link_options(AssetsManagerTests PRIVATE -mconsole)


# cmake_minimum_required(VERSION 3.16)
# project(AssetsManager)

# set(CMAKE_CXX_STANDARD 17)
# set(CMAKE_CXX_STANDARD_REQUIRED ON)

# # --- Biblioteka ---
# add_library(AssetsManager
#     src/assetsManager.cpp
# )

# target_include_directories(AssetsManager
#     PUBLIC
#         ${CMAKE_CURRENT_SOURCE_DIR}/include
# )

# # Wymuszamy tryb Debug
# if(NOT CMAKE_BUILD_TYPE)
#     set(CMAKE_BUILD_TYPE Debug)
# endif()

# # --- Testy ---
# add_executable(AssetsManagerTests
#     tests/main.cpp
# )

# target_link_libraries(AssetsManagerTests
#     PRIVATE AssetsManager
# )

# target_link_options(AssetsManagerTests PRIVATE -mconsole)