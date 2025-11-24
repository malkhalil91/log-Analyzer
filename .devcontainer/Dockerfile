FROM ubuntu:22.04

#prevennt interactive prompts during package installation
ENV DEBIAN_FRONTEND=noninteractive 

#update package list and install tools
RUN apt-get update && apt-get install -y \ 
    g++ \            
    cmake \
    make \           
    gdb \            
    git  \  
    libomp-dev \       
    && rm -rf /var/lib/apt/lists/* 
WORKDIR /workspace