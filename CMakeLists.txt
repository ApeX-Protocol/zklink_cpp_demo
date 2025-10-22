cmake_minimum_required(VERSION 3.12)

project(zklink_cpp_demo CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED True)

find_package(OpenSSL REQUIRED)

list(APPEND CMAKE_MODULE_PATH "${CMAKE_INSTALL_PREFIX}/lib/cmake")

set(ZKLINK_CPP_DEMO zklink_cpp_demo)
file(GLOB CPP_FILES
    "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp" 
)
add_executable(${ZKLINK_CPP_DEMO} ${CPP_FILES})

include_directories(${OPENSSL_INCLUDE_DIR})

target_include_directories(${ZKLINK_CPP_DEMO} PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}>
        $<INSTALL_INTERFACE:include>)

target_link_libraries(${ZKLINK_CPP_DEMO}
        zklink_sdk
        ${OPENSSL_LIBRARIES})

if (BUILD_SHARED_LIBS AND NOT WIN32)
    message(INFO " zklink_cpp_demo will be built with shared libs, but you may need to set LD_LIBRARY_PATH=${CMAKE_INSTALL_PREFIX}/lib to run the application")
endif()

install(TARGETS ${ZKLINK_CPP_DEMO}
    EXPORT ${ZKLINK_CPP_DEMO}-targets
        COMPONENT Runtime
        RUNTIME
        DESTINATION bin
        COMPONENT Runtime)