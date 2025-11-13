FROM ubuntu:22.04

#prevennt interactive prompts during package installation
ENV DEBIAN_FRONTEND=noninteractive 

#update package list and install tools
RUN apt-get update && apt-get install -y \ 
    g++ \   # c++ compiler
    cmake \ # Build system
    make \  # Build tool
    gdb \   # Debugger
    git \   #git for version control
    && rm -rf /var/lib/apt/lists/* # Clean up

    WORKDIR /workspace