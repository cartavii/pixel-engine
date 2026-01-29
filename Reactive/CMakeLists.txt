project(Reactive LANGUAGES CXX)

file(GLOB_RECURSE REACTIVE_SOURCES
    "${CMAKE_CURRENT_SOURCE_DIR}/Source/Reactive/*.cpp"
)

file(GLOB_RECURSE REACTIVE_HEADERS
    "${CMAKE_CURRENT_SOURCE_DIR}/Include/Reactive/*.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/Include/Reactive/*.inl"
)

add_library(Reactive INTERFACE)

target_include_directories(Reactive INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/Include
)

# Для компилирования cpp файлов (если потребуется)
if(REACTIVE_SOURCES)
    add_library(ReactiveImpl STATIC ${REACTIVE_SOURCES} ${REACTIVE_HEADERS})
    target_include_directories(ReactiveImpl PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/Include
    )
endif()
