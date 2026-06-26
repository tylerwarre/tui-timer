cmake_minimum_required(VERSION 4.2.3)

project(tui-tasker)

file(GLOB_RECURSE SRCS src/**.c)

add_executable(tui-tasker ${SRCS})

target_compile_options(tui-tasker PRIVATE /Zi)

target_include_directories(tui-tasker PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/src/include")

# PDcurses
add_library(pdcurses STATIC IMPORTED GLOBAL)
set_target_properties(pdcurses PROPERTIES
    IMPORTED_LOCATION "${CMAKE_CURRENT_SOURCE_DIR}/libs/PDCurses-3.9/wincon/pdcurses.lib"
)
target_include_directories(pdcurses INTERFACE "${CMAKE_CURRENT_SOURCE_DIR}/libs/PDCurses-3.9")
target_link_libraries(tui-tasker PRIVATE pdcurses)
