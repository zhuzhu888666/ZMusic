# 递归收集本目录所有 cpp 文件（推荐显式列表）
file(GLOB_RECURSE LIBSOURCES ./*.cpp)

# 创建库目标（目标名 stu_lib）
add_library(study_lib STATIC ${LIBSOURCES})
                
# 设置包含目录（PUBLIC 使使用者自动包含）
target_include_directories(study_lib PUBLIC 
    ${CMAKE_CURRENT_SOURCE_DIR}
)