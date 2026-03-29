#include "camera.h"

Camera::Camera(glm::vec3 position) {

}

void updateCameraDirection(double dx, double dy);
void updateCameraPos(CameraDirection dir, double dt);
void updateCameraZoom(double dy);

private:
	void updateCameraVectors();