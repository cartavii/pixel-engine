project(Sandbox LANGUAGES CXX)

file(GLOB_RECURSE SANDBOX_SOURCES
        "${CMAKE_CURRENT_SOURCE_DIR}/Source/*.cpp"
)

add_executable(Sandbox
        ${SANDBOX_SOURCES}
)

target_include_directories(Sandbox PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/Include
        ${glew_SOURCE_DIR}/include
        ${imgui_SOURCE_DIR}
        ${imgui_SOURCE_DIR}/backends
)

target_link_libraries(Sandbox PRIVATE
        Platform
        Graphics
        glfw
        glew
        imgui
        glm::glm
)
