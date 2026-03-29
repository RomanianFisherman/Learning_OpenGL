#ifndef SHADER_H
#define SHADER_H

#include <glad/glad.h>
#include <string>
#include <sstream>
#include <iostream>
#include <fstream>

#include <glm/glm.hpp>
#include <glm/gtc/type_ptr.hpp>

class Shader
{
public:
    unsigned int ID;

    // constructor generates the shader on the fly
    Shader(const char* vertexPath, const char* fragmentPath);
    void activate();
    void setInt(const std::string& name, int value);

    // utility functions
    std::string loadShaderSrc(const char* filename);
    GLuint compileShader(const char* filepath, GLenum type);
    //uniform functions

    void setBool(const std::string& name, bool value) const;
    void setInt(const std::string& name, int value) const;
    // activate the shader
    void setFloat(const std::string& name, float value) const;
    
    //uniform functions
    void setMat4(const std::string &name, glm::mat4 val);

};

#endif
