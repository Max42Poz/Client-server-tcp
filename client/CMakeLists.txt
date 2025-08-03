cmake_minimum_required(VERSION 4.0)

project(Client)

set(SRC_DIR "${CMAKE_CURRENT_LIST_DIR}/source")
set(SOURCES "${SRC_DIR}/main.cpp" "${SRC_DIR}/minMaxArray.cpp" "${SRC_DIR}/palindromeCheck.cpp" "${SRC_DIR}/client.cpp" "${SRC_DIR}/vowelsCount.cpp" "${SRC_DIR}/taskSender.cpp")

add_executable(${PROJECT_NAME} ${SOURCES})

target_link_libraries(${PROJECT_NAME} PRIVATE ws2_32)

target_include_directories(${PROJECT_NAME} PRIVATE "${CMAKE_CURRENT_LIST_DIR}/include")
