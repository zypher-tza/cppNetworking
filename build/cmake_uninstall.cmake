if(NOT DEFINED CMAKE_INSTALL_PREFIX)
    set(CMAKE_INSTALL_PREFIX "/usr/local")
endif()

message(STATUS "Uninstalling executables form ${CMAKE_INSTALL_PREFIX}/bin)

file(REMOVE "${CMAKE_INSTALL_PREFIX}/bin/server")
file(REMOVE "${CMAKE_INSTALL_PREFIX}/bin/client")
