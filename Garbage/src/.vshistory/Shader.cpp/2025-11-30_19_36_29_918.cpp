#include "Shader.h"

#include <fstream>
#include <iostream>

Shader::Shader(const char* vertexPath, const char* fragmentPath) {
	int success;
	char infoLog[512];

	GLuint vertexSh = compileShader(vertexPath, GL_VERTEX_SHADER);
	GLuint fragSh = compileShader(fragmentPath, GL_FRAGMENT_SHADER);

	ID = glCreateProgram();
	glAttachShader(ID, vertexSh);
	glAttachShader(ID, fragSh);
	glLinkProgram(ID);

	glGetProgramiv(ID, GL_LINK_STATUS, &success);
	if (!success) {
		glGetProgramInfoLog(ID, 512, NULL, infoLog);
		std::cout << "Linking error:" << std::endl << infoLog << std::endl;
	}
}