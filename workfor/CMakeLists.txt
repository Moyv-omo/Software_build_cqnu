cmake_minimum_required(VERSION 4.5.0)

function(_add_executable target)
    add_executable(${target})
endfunction()

project(worksfor VERSION 0.1 LANGUAGES CXX)

_add_executable(worksfor)

target_compile_features(worksfor PRIVATE cxx_std_23)

# C++ Modules support
target_sources(worksfor
    PRIVATE
        main.cpp
        company.cpp
        person.cpp
    PRIVATE FILE_SET modules TYPE CXX_MODULES BASE_DIRS ${CMAKE_CURRENT_SOURCE_DIR}
    FILES
        person.cppm
        company.cppm
        workfor.cppm
)

# Deployment settings
include(GNUInstallDirs)
set(CMAKE_INSTALL_PREFIX "/opt/worksfor" CACHE PATH "Install path prefix" FORCE)
install(TARGETS worksfor
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)























































#https://github.com/Kitware/CMake/blob/v4.2.3/Help/dev/experimental.rst
#####  下面的配置，让worksfor链接部署到/opt/lib下面的libutils  #####
#target_include_directories(worksfor PRIVATE /opt/include)  # -I /opt/utils/include 自定义头文件搜索路径
# target_link_directories(worksfor PRIVATE /opt/utils/lib)  # -L /opt/utils/lib 设置链接路径
# target_link_libraries(worksfor PRIVATE utils)             # -lutils           设置链接库名

# set_target_properties(worksfor PROPERTIES
#     INSTALL_RPATH_USE_LINK_PATH  True                           # 使用链接路径作为安装文件的RPath，等价于"-Wl,-rpath=/opt/utils/lib"
# )

#add_library(worksfor SHARED
#  utils.cpp
#)

#set_target_properties( worksfor PROPERTIES
#    PUBLIC_HEADER utils.cppm
#    VERSION   2.5.1
#    SOVERSION 2
#    LIBRARY_OUTPUT_DIRECTORY  "${CMAKE_BINARY_DIR}/lib"
#)

#install(TARGETS worksfor
#    LIBRARY DESTINATION /opt/utils/lib
#    PUBLIC_HEADER DESTINATION  /opt/utils/modules
#)

#add_custom_command(TARGET worksfor
#    POST_BUILD
#    COMMAND cmake --install "${CMAKE_CURRENT_BINARY_DIR}"
#)

# set(MODULE_LIB_DIR /opt/utils/)  # 模块库目录的设置
# set(WORKSFOR_MODULE_FILES
#     ${MODULE_LIB_DIR}/utils.cppm          # 模块库的模块文件
#     math.cppm                             # 模块文件
# )
# source_group("worksfor" FILES ${WORKSFOR_MODULE_FILES})
#
# target_sources(worksfor
#     PRIVATE FILE_SET cxx_modules TYPE CXX_MODULES
#         BASE_DIRS   # 配置BASE_DIRS，用于组织构建输出目录，以便构建不同目录中(同名的)模块文件.
#             ${MODULE_LIB_DIR}
#             ${CMAKE_CURRENT_SOURCE_DIR}
#         FILES
#             ${WORKSFOR_MODULE_FILES}
# )
