cmake_minimum_required(VERSION 4.2)
project(bite_size_chell C)

set(CMAKE_C_STANDARD 11)

add_executable(bite_size_chell
        src/main.c
        src/read_eval_print_loop/repl.c
        src/read_eval_print_loop/repl.h
        src/utils/shell_status.h
        src/utils/str_sanitizer.c
        src/utils/str_sanitizer.h
        src/utils/str_flush_overflow.c
        src/utils/str_flush_overflow.h)
