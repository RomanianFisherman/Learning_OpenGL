#include "keyboard.h"

bool Keyboard::keys[GLFW_KEY_LAST] = { 0 };
bool Keyboard::keysChanged[GLFW_KEY_LAST] = { 0 };

void Keyboard::KeyCallback(GLFWwindow* window, int key, int scancode, int action, int mods) {
	if (action != GLFW_RELEASE) {
		if (!keys[key]) {
			keys[key] = true;
		}
	}
	else {
		keys[key] = false;
	}
}

bool Keyboard::key(int key)
{
	return false;
}

bool Keyboard::keyChanged(int key)
{
	return false;
}

bool Keyboard::keyWentUp(int key)
{
	return false;
}

bool Keyboard::keyWentDown(int key)
{
	return false;
}
