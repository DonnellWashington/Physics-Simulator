#include<iostream>
#include<glad/glad.h>
#include<GLFW/glfw3.h>

int main() {


	// Glfw initialization
	glfwInit();

	//Specify glfw version
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);

	// Specify that were only using modern core functions
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);


	// Create a GLFWwindow object to fit full screen
	GLFWwindow* window = glfwCreateWindow(640, 480, "Physics Sim", glfwGetPrimaryMonitor(), NULL);

	// Smaller window object
	//GLFWwindow* smallWindow = glfwCreateWindow(640, 480, "Physics Simulator", NULL, NULL);
	
	// Error handling in case window is not created
	if (window == NULL){
		std::cout << "Failed to create GLFW window" << std::endl;
		glfwTerminate();
		return -1;
	}

	// Introduce the window in context
	glfwMakeContextCurrent(window);

	//Load Glad and specify viewport (from x = 0, y = 0 to x = 800, y = 800)
	gladLoadGL();
	glViewport(0, 0, 800, 800);

	// Background color of the background of the color
	glClearColor(0.07f, 0.13f, 0.17f, 1.0f);
	// Clear back buffer and assign new color
	glClear(GL_COLOR_BUFFER_BIT);
	// Swap back and front buffer
	glfwSwapBuffers(window);

	// Window loop
	while (!glfwWindowShouldClose(window)){
		glfwPollEvents();
	}

	// Destroy the window before terminating the program
	glfwDestroyWindow(window);
	// Terminate GLFW before exiting the program
	glfwTerminate();

	return 0;
	
}