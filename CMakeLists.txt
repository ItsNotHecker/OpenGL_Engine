cmake_minimum_required(VERSION 3.20)
project(OpenGL_Engine LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(glfw3 REQUIRED)
find_package(glm REQUIRED)

# ---------- Engine (static library) ----------
add_library(OGL3D STATIC
        external/glad/src/glad.c

        OGL3D/source/OGL3D/Window/OWindow.cpp
        OGL3D/source/OGL3D/Graphics/Shader.cpp
        OGL3D/source/OGL3D/Graphics/VBO.cpp
        OGL3D/source/OGL3D/Graphics/EBO.cpp
        OGL3D/source/OGL3D/Graphics/VAO.cpp
)

target_include_directories(OGL3D PUBLIC
        ${CMAKE_SOURCE_DIR}/OGL3D/include
        ${CMAKE_SOURCE_DIR}/external/glad/include
)

target_link_libraries(OGL3D
        PUBLIC  glm::glm ${CMAKE_DL_LIBS}
        PRIVATE glfw
)

target_compile_options(OGL3D PRIVATE
        $<$<AND:$<COMPILE_LANGUAGE:CXX>,$<CXX_COMPILER_ID:GNU,Clang>>:-Wall -Wextra>
)

# ---------- Game (executable) ----------
add_executable(Game
        Game/main.cpp
        OGL3D/include/OGL3D/Graphics/EBO.h
        OGL3D/include/OGL3D/Graphics/VAO.h
)

target_link_libraries(Game PRIVATE OGL3D)

target_compile_definitions(OGL3D PUBLIC
        ASSET_DIR="${CMAKE_SOURCE_DIR}/Game/assets"
)