cmake_minimum_required(VERSION 3.10)
project(WebCrawler)

set(CMAKE_CXX_STANDARD 11)

find_package(CURL REQUIRED)
# find_package(Gumbo REQUIRED)

add_executable(WebCrawler main.cpp)
target_link_libraries(WebCrawler CURL::libcurl)
# target_link_libraries(WebCrawler Gumbo::gumbo)
