#!/bin/sh

cd srcs
gcc -Wall -Wextra -Werror -I ../includes -c *.c || exit 1

cd ..
ar rcs customLib.a srcs/*.o
