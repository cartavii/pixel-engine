project(Graphics LANGUAGES CXX)

file(GLOB_RECURSE GRAPHICS_SOURCES
        "${CMAKE_CURRENT_SOURCE_DIR}/Source/Graphics/*.cpp"
)

file(GLOB_RECURSE GRAPHICS_HEADERS
        "${CMAKE_CURRENT_SOURCE_DIR}/Include/Graphics/*.hpp"
)

add_library(Graphics SHARED
        ${GRAPHICS_SOURCES}
        ${GRAPHICS_HEADERS}
)

target_include_directories(Graphics PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/Include
        ${glew_SOURCE_DIR}/include
        ${stb_SOURCE_DIR}
)

target_compile_definitions(Graphics PRIVATE GRAPHICS_EXPORTS)

target_link_libraries(Graphics PUBLIC
        glew
        glm
        Platform
)
