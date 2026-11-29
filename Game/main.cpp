#include <cmath>
#include <OGL3D/Window/OWindow.h>
#include <glad/glad.h>
#include <exception>
#include <iostream>
#include <OGL3D/Graphics/Shader.h>
#include <OGL3D/Graphics/VAO.h>
#include <OGL3D/Graphics/VBO.h>
#include <OGL3D/Graphics/EBO.h>

int main() {
    OWindow window(800, 800, "Game");

    GLfloat vertices[] = {
        -0.5f, -0.5f * float(std::sqrt(3)) / 3, 0.0f,
        0.5f, -0.5f * float(std::sqrt(3)) / 3, 0.0f,
        0.0f, 0.5f * float(std::sqrt(3)) * 2 / 3, 0.0f,
        -0.5f / 2, 0.5f * float(std::sqrt(3)) / 6, 0.0f,
        0.5f / 2, 0.5f * float(std::sqrt(3)) / 6, 0.0f,
        0.0f, -0.5f * float(std::sqrt(3)) / 3, 0.0f,
    };

    GLuint indices[] = {
        0, 3, 5,
        3, 2, 4,
        5, 4, 1
    };

    const std::string shaderDir = std::string(ASSET_DIR) + "/shaders/";
    Shader shaderProgram((shaderDir + "basic.vert").c_str(), (shaderDir + "basic.frag").c_str());

    VAO VAO1;
    VAO1.Bind();

    VBO VBO1(vertices, sizeof(vertices));
    EBO EBO1(indices, sizeof(indices));

    VAO1.LinkVBO(VBO1, 0);
    VAO1.Unbind();
    VBO1.Unbind();
    EBO1.Unbind();

    while (window.isRunning()) {
        window.clear();
        shaderProgram.Activate();
        VAO1.Bind();
        glDrawElements(GL_TRIANGLES, 9, GL_UNSIGNED_INT, 0);
        window.update();
    }

    VAO1.Delete();
    VBO1.Delete();
    EBO1.Delete();
    shaderProgram.Delete();

    return 0;
}
