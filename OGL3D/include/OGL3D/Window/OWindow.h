#pragma once

struct GLFWwindow;

class OWindow {
    public:
        OWindow(int width, int height, const char* title);
        ~OWindow();

        OWindow(const OWindow&) = delete;              // a window can't be copied
        OWindow& operator=(const OWindow&) = delete;

        bool isRunning() const;
        void update();
        static void clear();
    private:
        GLFWwindow* m_window = nullptr;
};