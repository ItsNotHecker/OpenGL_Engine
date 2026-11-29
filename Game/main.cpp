#include <OGL3D/Window/OWindow.h>
#include <OGL3D/Graphics/Shader.h>
#include <string>

int main() {
    OWindow window(1280, 720, "OpenGL Game");

    Shader shader(std::string(ASSET_DIR) + "/shaders/basic.vert",
              std::string(ASSET_DIR) + "/shaders/basic.frag");

    //GLfloat vertices[] = {
    //    +0.0f, +1.0f,
    //    -1.0f, -1.0f,
    //    -1.0f, +1.0f,
    //};
//
    //GLuint bufferID;
    //glGenBuffers(1, &bufferID);
//
    while (window.isRunning()) {
        window.clear();
        window.update();
    }

    return 0;
}