cmake_minimum_required(VERSION 3.16)
project(Networking VERSION 1.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Boost 1.71 REQUIRED COMPONENTS system)

add_executable(server src/server.cpp)
target_compile_features(server PRIVATE cxx_std_20)
target_link_libraries(server PRIVATE Boost::system pthread)

add_executable(client src/client.cpp)
target_compile_features(server PRIVATE cxx_std_20)
target_link_libraries(server PRIVATE Boost::system pthread)

install(TARGETS server client
    RUNTIME DESTINATION bin
)

message(STATUS "Boost include dirs : ${Boot_INCLUDE_DIRS}")
message(STATUS "Boost libraries : ${Boost_LIBRARIES}")

if(NOT TARGET uninstall)
    configure_file(
        "${CMAKE_CURRENT_SOURCE_DIR}/cmake_uninstall.cmake.in"
        "${CMAKE_CURRENT_BINARY_DIR}/cmake_uninstall.cmake"
        IMMEDIDATE @ONLY
    )
    add_custom_target(uninstall
        COMMAND ${CMAKE_COMMAND} -P ${CMAKE_CURRENT_BINARY_DIR}/cmake_uninstall.cmake
    )
endif()
enable_testing()
add_test(NAME server_test COMMAND server)
add_test(NAME client_test COMMAND client)