#!/bin/bash
for i in {1..1000000}; do
    LEVEL=$((RANDOM % 3))
    if [ $LEVEL -eq 0 ]; then
        echo "2024-11-17 10:$(($i % 60)):$(($i % 60)) ERROR Database connection failed on attempt $i"
    elif [ $LEVEL -eq 1 ]; then
        echo "2024-11-17 10:$(($i % 60)):$(($i % 60)) WARN Cache miss for key user_$i"
    else
        echo "2024-11-17 10:$(($i % 60)):$(($i % 60)) INFO Request processed successfully id=$i"
    fi
done
