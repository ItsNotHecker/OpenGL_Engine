#include <OGL3D/Window/OWindow.h>
#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <iostream>
#include <stdexcept>

namespace {
    void onGlfwError(int code, const char* description) {
        std::cerr << "[GLFW " << code << "] " << description << '\n';
    }
    void onFramebufferResize(GLFWwindow*, int width, int height) {
        glViewport(0, 0, width, height);
    }
}

OWindow::OWindow(int width, int height, const char* title) {
    glfwInit();

    if (!glfwInit())
        throw std::runtime_error("Failed to initialize GLFW");

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    m_window = glfwCreateWindow(width, height, title, nullptr, nullptr); //Create Window
    glfwMakeContextCurrent(m_window);
    gladLoadGLLoader(reinterpret_cast<GLADloadproc>(glfwGetProcAddress)); //Load GLAD

    if (!m_window) {
        glfwTerminate();
        throw std::runtime_error("Failed to create Window");
    }
}

OWindow::~OWindow()
{
    if (m_window)
        glfwDestroyWindow(m_window);
    glfwTerminate();
}

bool OWindow::isRunning() const {
    return m_window && !glfwWindowShouldClose(m_window);
}

void OWindow::update() {
    glfwSwapBuffers(m_window);
    glfwPollEvents();
}

void OWindow::clear() {
    glClear(GL_COLOR_BUFFER_BIT);
}