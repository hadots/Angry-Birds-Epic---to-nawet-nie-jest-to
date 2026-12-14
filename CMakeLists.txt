cmake_minimum_required(VERSION 3.16)
project(MojProjekt VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Wbudowanie bibliotek MinGW w plik .exe (eliminuje problemy z brakującymi DLL na Windowsie)
if(MINGW)
    set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -static -static-libgcc -static-libstdc++")
endif()

# Biblioteka z logiką programu
add_library(core_lib src/logic.cpp)
target_include_directories(core_lib PUBLIC src)

# Główny plik wykonywalny programu
add_executable(ABE src/main.cpp)
target_link_libraries(ABE PRIVATE core_lib)

# Konfiguracja testów z GoogleTest
include(FetchContent)
FetchContent_Declare(
        googletest
        GIT_REPOSITORY https://github.com/google/googletest.git
        GIT_TAG        v1.14.0
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()
add_executable(unit_tests tests/test_logic.cpp)
target_link_libraries(unit_tests PRIVATE core_lib GTest::gtest_main)

add_test(NAME AllTests COMMAND unit_tests)
