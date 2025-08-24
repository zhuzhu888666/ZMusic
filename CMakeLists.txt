# 需求最低的CMake版本
cmake_minimum_required(VERSION 3.12)

# 项目名称
project(ZMusic)

# 设置C++标准
set(CMAKE_CXX_STANDARD 17)

#加入全局预编译宏
#add_definitions (-DDEBUG) #可以使用下面的新语法
add_compile_definitions(DEBUG)


# ====================== 头文件配置 ======================
# 添加头文件目录
include_directories(
    ${PROJECT_SOURCE_DIR}/include                         # 项目自身头文件
    SYSTEM ${PROJECT_SOURCE_DIR}/thirdParty/include       # 第三方头文件（SYSTEM抑制警告）
)

# ====================== 源文件配置 ======================
# 查找源文件（递归查找所有.cpp文件和glad.c）
file(GLOB_RECURSE SOURCES 
    "src/*.cpp" 
    "src/glad.c"                                          # GLAD实现文件
)

# 创建可执行文件（本工程所有的cpp文件编译链接，生成exe）
add_executable(${PROJECT_NAME} ${SOURCES})

# ====================== 库配置 ======================
# 加载子目录 wrapper/ 中的 CMakeLists.txt 文件，执行其中定义的构建规则
add_subdirectory(wrapper)
# ====================== 链接库配置 ======================
# 设置链接库目录
link_directories(${PROJECT_SOURCE_DIR}/thirdParty/lib)

# 链接库目标（注意用实际目标名）
target_link_libraries(${PROJECT_NAME} PRIVATE 
    study_lib                                             # 内部库（修改为子目录中定义的新目标名）
    "${PROJECT_SOURCE_DIR}/thirdParty/lib/glfw3.lib"      # GLFW库（使用绝对路径确保可找到）
)






# ====================== 资源管理 ======================
# 收集需要拷贝的资源（assets和第三方DLL）
file(GLOB ASSETS 
    "assets/*" 
    "thirdParty/assimp_vc.dll"                            # Assimp DLL
    "${PROJECT_SOURCE_DIR}/thirdParty/bin/glfw3.dll"       # GLFW DLL（使用绝对路径）
)

# 拷贝资源到输出目录
file(COPY ${ASSETS} DESTINATION ${CMAKE_BINARY_DIR})