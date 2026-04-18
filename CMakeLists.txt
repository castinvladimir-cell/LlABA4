cmake_minimum_required(VERSION 3.10.0)
project(Lab4 VERSION 0.1.0 LANGUAGES C CXX)

find_package(OpenCV REQUIRED)

add_executable(Lab4 main.cpp)

target_link_libraries(Lab4 ${OpenCV_LIBS})

include(CTest)
enable_testing()

set(CPACK_PROJECT_NAME ${PROJECT_NAME})
set(CPACK_PROJECT_VERSION ${PROJECT_VERSION})
include(CPack)