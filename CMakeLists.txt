cmake_minimum_required(VERSION 4.2.3)

project(tui-tasker)

add_executable(tui-tasker src/tui-tasker.c)

add_library(pdcurses STATIC IMPORTED GLOBAL)

set_target_properties(pdcurses PROPERTIES
    IMPORTED_LOCATION "${CMAKE_CURRENT_SOURCE_DIR}/libs/PDCurses-3.9/wincon/pdcurses.lib"
)

target_include_directories(pdcurses INTERFACE "${CMAKE_CURRENT_SOURCE_DIR}/libs/PDCurses-3.9")

target_link_libraries(tui-tasker PRIVATE pdcurses)
