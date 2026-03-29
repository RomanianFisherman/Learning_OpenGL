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
    Shader();
    Shader(const char* vertexShaderPath, const char* fragShaderPath);

    void generate(const char* vertexShaderPath, const char* fragShaderPath);

    void activate();
    void setInt(const std::string& name, int value);

    // utility functions
    std::string loadShaderSrc(const char* filename);
    GLuint compileShader(const char* filepath, GLenum type);
    //uniform functions

    void setBool(const std::string& name, bool value) const;
    // activate the shader
    void setFloat(const std::string& name, float value);
    
    //uniform functions
    void setMat4(const std::string &name, glm::mat4 val);

};

#endif
