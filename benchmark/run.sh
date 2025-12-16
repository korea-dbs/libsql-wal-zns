#!/bin/bash

device=$1
passwd=$2

echo "Libsql-sqlite3 Benchmark!"

/home/femu/git/py-tpcc/pytpcc/waf.sh $1 $2 &
WAL_PID=$!

# RUN diskann
# execute
echo ${passwd} | sudo -S make diskann

echo ${passwd} | sudo -S kill -9 ${WAL_PID}
