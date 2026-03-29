#ifndef MOUSE_H
#define MOUSE_H

#include <glad/glad.h>
#include <GLFW/glfw3.h>

class Mouse {
public:
	//key state callback
	static void cursorPosCallback(GLFWwindow* w, double _x, double _y);
	static void mouseButtonCallback(GLFWwindow* w, int button, int action, int mods);
	static void mouseWheelCallback(GLFWwindow* w, double dx, double dy);

	static double getMouseX();
	static double getMouseY();

	static double getDX();
	static double getDY();

	static double getScrollDX();
	static double getScrollDY();

	static bool button(int button);
	static bool buttonChanged(int button);
	static bool buttonWentUp(int button);
	static bool buttonWentDown(int button);

private:
	static double x, y, lastX, lastY, dx, dy, scrollDX, scrollDY;
	static bool firstMouse; //used for checking if it's the first mouse position (like origin)
	static bool buttons[];
	static bool buttonsChanged[];

};

#endif 
