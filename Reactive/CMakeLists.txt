project(Reactive LANGUAGES CXX)

file(GLOB_RECURSE REACTIVE_SOURCES
    "${CMAKE_CURRENT_SOURCE_DIR}/Source/Reactive/*.cpp"
)

file(GLOB_RECURSE REACTIVE_HEADERS
    "${CMAKE_CURRENT_SOURCE_DIR}/Include/Reactive/*.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/Include/Reactive/*.inl"
)

add_library(Reactive SHARED ${REACTIVE_SOURCES} ${REACTIVE_HEADERS})

target_include_directories(Reactive PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/Include
)

target_compile_definitions(Reactive PRIVATE REACTIVE_EXPORTS)
