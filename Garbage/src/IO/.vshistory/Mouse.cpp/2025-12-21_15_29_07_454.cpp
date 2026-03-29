#include "Mouse.h"

double Mouse::x = 0;
double Mouse::y = 0;

double Mouse::lastX = 0;
double Mouse::lastY = 0;

double Mouse::dx = 0;
double Mouse::dy = 0;

double Mouse::scrollDX = 0;
double Mouse::scrollDY = 0;

bool Mouse::firstMouse = true;

bool Mouse::buttons[GLFW_MOUSE_BUTTON_LAST] = { 0 };
bool Mouse::buttonsChanged[GLFW_MOUSE_BUTTON_LAST] = { 0 };

void Mouse::cursorPosCallback(GLFWwindow* w, double _x, double _y)
{
	x = _x;
	y = _y;

	if (firstMouse) {
		lastX = x;
		lastY = y;
		firstMouse = false;
	}

	dx = x - lastX;
	dy = lastY - y; //inverted
	lastX = x;
	lastY = y;
}

void Mouse::mouseButtonCallback(GLFWwindow* w, int button, int action, int mods)
{
	if (action != GLFW_RELEASE) {
		if (!buttons[button]) {
			buttons[button] = true;
		}
	}
	else {
		buttons[button] = false;
	}

	buttonsChanged[button] = action != GLFW_REPEAT;
}

void Mouse::mouseWheelCallback(GLFWwindow* w, double dx, double dy)
{
	scrollDX = dx;
	scrollDY = dy;
}

double Mouse::getMouseX()
{
	return 0.0;
}

double Mouse::getMouseY()
{
	return 0.0;
}

double Mouse::getDX()
{
	return 0.0;
}

double Mouse::getDY()
{
	return 0.0;
}

double Mouse::getScrollDX()
{
	return 0.0;
}

double Mouse::getScrollDY()
{
	return 0.0;
}

bool Mouse::button(int button)
{
	return false;
}

bool Mouse::buttonChanged(int button)
{
	return false;
}

bool Mouse::buttonWentUp(int button)
{
	return false;
}

bool Mouse::buttonWentDown(int button)
{
	return false;
}
