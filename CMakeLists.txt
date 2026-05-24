cmake_minimum_required(VERSION 3.16)
project(PlantVSZombie)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB_RECURSE SOURCES
    src/*.cpp
    src/*.h
    main.cpp
)

add_executable(${PROJECT_NAME} ${SOURCES})

find_package(OpenGL REQUIRED)
target_link_libraries(${PROJECT_NAME} ${OPENGL_LIBRARIES})

set(SDL3_DIR ${CMAKE_SOURCE_DIR}/3rdParty/SDL3-3.4.8)
target_include_directories(${PROJECT_NAME} PRIVATE
    ${SDL3_DIR}/include
    ${OPENGL_INCLUDE_DIR}
)

link_directories(${SDL3_DIR}/lib)
target_link_libraries(${PROJECT_NAME}
    SDL3.lib
    SDL3_test.lib
)