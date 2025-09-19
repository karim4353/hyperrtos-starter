cmake_minimum_required(VERSION 3.10)
project(monitor_aarch64 C)

# simple build - the user should provide a toolchain file for cross compilation
add_executable(monitor.elf src/main.c src/mailbox.c src/mem_map.c src/monitor_console.c)

target_include_directories(monitor.elf PRIVATE ${CMAKE_SOURCE_DIR}/src)

enable_testing()
add_executable(test_mailbox tests/test_mailbox.c src/mailbox.c)
add_test(NAME mailbox_test COMMAND test_mailbox)
