//
// Created by ItsNotHecker on 11/29/26.
//

#ifndef OPENGL_ENGINE_EBO_H
#define OPENGL_ENGINE_EBO_H

#include <glad/glad.h>

class EBO {
public:
    GLuint ID;
    EBO(GLuint* indices, GLsizeiptr size);

    void Bind();
    void Unbind();
    void Delete();
};

#endif //OPENGL_ENGINE_EBO_H
