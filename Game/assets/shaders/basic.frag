#version 460 core
out vec4 FragColor;

void main() {
    float r = 255.0 / 255.0;
    float g = 110.0  / 255.0;
    float b = 90.0  / 255.0;
    float a = 0.8;

    FragColor = vec4(r, g, b, a);
}