#version 330 core

layout (location = 0) in vec3 aPos;
layout (location = 1) in vec2 aTexCoord;

//out vec3 ourColor; output color to frag shader
out vec2 textCoord;

uniform mat4 trans; //transform

void main() {
	gl_Position = trans * vec4(aPos, 1.0);
	textCoord = aTexCoord;
}