#include <OGL3D/Window/OWindow.h>
#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <iostream>
#include <stdexcept>

OWindow::OWindow(int width, int height, const char* title) {
    bool InitCheck = glfwInit();

    if (!InitCheck)
        throw std::runtime_error("Failed to initialize GLFW");

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    m_window = glfwCreateWindow(width, height, title, nullptr, nullptr); //Create Window
    glfwMakeContextCurrent(m_window);
    gladLoadGLLoader((GLADloadproc)glfwGetProcAddress);

    if (!m_window) {
        glfwTerminate();
        throw std::runtime_error("Failed to create Window");
    }

    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        glfwDestroyWindow(m_window);
        glfwTerminate();
        throw std::runtime_error("Failed to initialize GLAD");
    }
}

OWindow::~OWindow()
{
    if (m_window)
        glfwDestroyWindow(m_window);
    glfwTerminate();
}

bool OWindow::isRunning() const {
    return !glfwWindowShouldClose(m_window);
}

void OWindow::update() {
    glfwSwapBuffers(m_window);
    glfwPollEvents();
}

void OWindow::clear() {
    glClear(GL_COLOR_BUFFER_BIT);
}