cmake_minimum_required(VERSION 3.20)
project(OpenGL_Engine LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_subdirectory(external/glad)
add_subdirectory(OGL3D)
add_subdirectory(Game)