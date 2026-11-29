#ifndef OPENGL_ENGINE_VAO_H
#define OPENGL_ENGINE_VAO_H

#include <glad/glad.h>
#include "VBO.h"

class VAO {
    public:
    GLuint ID;
    VAO();

    void LinkVBO(VBO VBO, GLuint layout);
    void Bind();
    void Unbind();
    void Delete();
};

#endif //OPENGL_ENGINE_VAO_H
