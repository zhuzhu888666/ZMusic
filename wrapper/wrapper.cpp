#pragma once
#include"wrapper.h"

#include <iostream>
#include<glad/glad.h>
#include<assert.h>
#include<string>



void checkError() {
	GLenum err = glGetError();
	std::string errorStr = "123";
	if (err == GL_INVALID_VALUE) {
		switch (err)
		{

		case GL_INVALID_ENUM: errorStr = "INVALID_ENUM"; break;
		case GL_INVALID_VALUE:errorStr = "INVALID_VALUE"; break;
		case GL_INVALID_OPERATION:errorStr = "INVALID_OPERATION"; break;
		case GL_OUT_OF_MEMORY:errorStr = "OUT OF MEMORY 内存不足"; break;
		default:
			errorStr = "未知错误";
			break;
		}
		std::cout << "错误码：" << err << " 错误信息：" << errorStr << std::endl;
		//断言，会根据传入的bool值,来决定程序是否停止；
		assert(false);
	}
}