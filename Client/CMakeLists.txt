include_directories(Client "../shared/include")
add_executable (Client "Main.c" "Client.c"  "../shared/src/Mover.c")

target_link_libraries(Client PRIVATE ws2_32)

#set_target_properties(Client PROPERTIES RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin/Client")

if (CMAKE_VERSION VERSION_GREATER 3.12)
    set_property(TARGET Client PROPERTY C_STANDARD 11)
endif()