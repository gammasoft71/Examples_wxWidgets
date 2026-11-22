cmake_minimum_required(VERSION 3.20)

# Project
project(Wiggly VERSION 1.0.0)
set(SOURCES
  src/Wiggly.cpp
)
source_group(src FILES ${SOURCES})
find_package(wxWidgets REQUIRED)
include(${wxWidgets_USE_FILE})

# Options
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set_property(GLOBAL PROPERTY USE_FOLDERS ON)

# Application properties
add_executable(${PROJECT_NAME} WIN32 MACOSX_BUNDLE ${SOURCES})
target_link_libraries(${PROJECT_NAME} ${wxWidgets_LIBRARIES})
