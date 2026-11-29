//
// Created by ItsNotHecker on 11/29/26.
//

#ifndef OPENGL_ENGINE_VBO_H
#define OPENGL_ENGINE_VBO_H

#include <glad/glad.h>

class VBO {
    public:
    GLuint ID;
    VBO(GLfloat* vertices, GLsizeiptr size);

    void Bind();
    void Unbind();
    void Delete();
};

#endif //OPENGL_ENGINE_VBO_H
