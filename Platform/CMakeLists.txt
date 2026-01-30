project(Platform LANGUAGES CXX)

file(GLOB_RECURSE PLATFORM_HEADERS
    "${CMAKE_CURRENT_SOURCE_DIR}/Include/Platform/*.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/Include/Platform/*.inl"
)

file(GLOB_RECURSE PLATFORM_SOURCES
    "${CMAKE_CURRENT_SOURCE_DIR}/Source/Platform/*.cpp"
)

add_library(Platform SHARED ${PLATFORM_SOURCES} ${PLATFORM_HEADERS})

target_include_directories(Platform PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/Include
)

target_compile_definitions(Platform PRIVATE PLATFORM_EXPORTS)

target_link_libraries(Platform PUBLIC glfw)
