project(Resources)

add_custom_target(Resources ALL
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        ${CMAKE_CURRENT_SOURCE_DIR}/Resources
        ${CMAKE_BINARY_DIR}/bin/Resources
    COMMENT "Copying Resources to bin directory"
)
