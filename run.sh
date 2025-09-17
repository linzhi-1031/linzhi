#!/bin/bash
set -e

SRC="main.c"   # 多个源文件
OUT="prime_sieve"                  # 可执行文件名

if [ $# -lt 1 ]; then
    echo "用法: $0 <n>"
    echo "例如: $0 1000"
    exit 1
fi

N=$1

echo "正在编译..."
if ! gcc -Wall -O2 -o "$OUT" $SRC; then   # 注意这里没有引号
    echo " 编译失败，请检查代码。"
    exit 1
fi

echo " 编译成功，生成可执行文件: $OUT"

echo "运行程序，参数 n=$N ..."
./"$OUT" "$N"

