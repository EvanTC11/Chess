include_directories(Server "../shared/include")
add_executable (Server "Main.c" "Server.c"  "../shared/src/Mover.c"  "Server.h")

if (WIN32)
    target_link_libraries(Server PRIVATE ws2_32)
endif()

#set_target_properties(Server PROPERTIES RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin/Server")

if (CMAKE_VERSION VERSION_GREATER 3.12)
    set_property(TARGET Server PROPERTY C_STANDARD 11)
endif()