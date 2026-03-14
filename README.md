# WebCrawler

Minimal C++ web crawler skeleton

## Requirements
- libcurl
- Gumbo (for HTML parsing, optional)

## Build

mkdir build
cd build
cmake ..
make

## Run

./WebCrawler

## Notes
- HTML parsing and link extraction need to be implemented (see TODO in `main.cpp`).
- Gumbo parser is recommended for HTML parsing.
