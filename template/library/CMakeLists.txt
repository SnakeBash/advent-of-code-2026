cmake_minimum_required(VERSION 3.13)
project(libexample)


add_library(libexample INTERFACE) #use interface for header only libraries
target_include_directories(libexample INTERFACE "${CMAKE_CURRENT_SOURCE_DIR}")


#Define MY_SOURCES to be a list of all the source files
file(GLOB_RECURSE EXAMPLE_LIB_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp")
add_executable(libexample_test)
target_sources(libexample_test PRIVATE ${EXAMPLE_LIB_SOURCES} )
target_link_libraries(libexample_test PUBLIC libexample)