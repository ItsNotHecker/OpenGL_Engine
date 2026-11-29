find_package(glfw3 REQUIRED)
find_package(glm REQUIRED)

add_library(OGL3D STATIC
        source/OGL3D/Window/OWindow.cpp
        source/OGL3D/Graphics/Shader.cpp
        source/OGL3D/Game/OGame.cpp
)

target_include_directories(OGL3D PUBLIC include)

# glad is PUBLIC for now because main.cpp still calls gl* functions directly.
# Change it to PRIVATE once all GL code lives inside the engine.
target_link_libraries(OGL3D
        PUBLIC  glad glm::glm
        PRIVATE glfw
)