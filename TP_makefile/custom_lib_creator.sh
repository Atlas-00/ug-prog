#!/bin/sh

for f in srcs/*.c
do
    gcc -Wall -Wextra -Werror -I includes -c "$f" -o "${f%.c}.o"
done

ar rcs customLib.a srcs/*.o