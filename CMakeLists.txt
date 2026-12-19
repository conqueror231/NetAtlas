cmake_minimum_required(VERSION 3.16)

project(NetAtlas
    VERSION 0.1.0
    DESCRIPTION "Network audit report management application"
    LANGUAGES CXX
)

# C++ standard
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Qt automatic processing
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

# Dependencies
find_package(Qt6 REQUIRED COMPONENTS Widgets)

# Project sources
set(PROJECT_SOURCES
    src/main.cpp
    src/ui/mainwindow.cpp
    src/ui/mainwindow.h
    src/ui/mainwindow.ui
)

# Application target
qt_add_executable(NetAtlas
    ${PROJECT_SOURCES}
    src/ui/pages/dashboardpage.h src/ui/pages/dashboardpage.cpp src/ui/pages/dashboardpage.ui
    src/ui/pages/welcomepage.h src/ui/pages/welcomepage.cpp src/ui/pages/welcomepage.ui
    src/ui/pages/importpage.h src/ui/pages/importpage.cpp src/ui/pages/importpage.ui
    src/ui/pages/inventorypage.h src/ui/pages/inventorypage.cpp src/ui/pages/inventorypage.ui
    src/ui/pages/settingspage.h src/ui/pages/settingspage.cpp src/ui/pages/settingspage.ui
    src/ui/widgets/import/singleimportwidget.h src/ui/widgets/import/singleimportwidget.cpp src/ui/widgets/import/singleimportwidget.ui
    src/ui/widgets/import/bulkimportwidget.h src/ui/widgets/import/bulkimportwidget.cpp src/ui/widgets/import/bulkimportwidget.ui
)

# Link dependencies
target_link_libraries(NetAtlas
    PRIVATE
        Qt6::Widgets
)

# Compiler warnings
if(MSVC)
    target_compile_options(NetAtlas PRIVATE /W4)
else()
    target_compile_options(NetAtlas PRIVATE
        -Wall
        -Wextra
        -Wpedantic
    )
endif()

# Application properties
set_target_properties(NetAtlas PROPERTIES
    WIN32_EXECUTABLE TRUE
)

# Installation
include(GNUInstallDirs)

install(TARGETS NetAtlas
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)