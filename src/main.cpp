#include<iostream>
#include<glad/glad.h>
#include<GLFW/glfw3.h>

int main() {

	//初始化GLFW基本环境
	glfwInit();
	//设置OpenGL版本
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR,4);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR,6);
	//设置OpenGL为核心模式(Core Profile)
	glfwWindowHint(GLFW_OPENGL_PROFILE,GLFW_OPENGL_CORE_PROFILE);


	//创建窗口对象
	GLFWwindow*window= glfwCreateWindow(800, 600, "OpenGL", nullptr, nullptr);

	//判断窗口是否创建成功
	if (window == nullptr) {
		std::cout << "窗口创建失败" << std::endl;
		glfwTerminate();
		return -1;
	}

	//将窗口的上下文设置为当前线程的主上下文
	glfwMakeContextCurrent(window);

	std::cout << "Hello, World!" << std::endl;

	//窗体循环
	while (!glfwWindowShouldClose(window))
	{
		//接收并分发窗体消息
		//检查消息队列中是否有消息--有则批量处理消息，清空队列
		glfwPollEvents();

	}


	//清理工作
	glfwTerminate();

	return 0;
}