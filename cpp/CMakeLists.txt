cmake_minimum_required(VERSION 3.16)
project(nlrp_launcher_reconstructed CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(nlrp_launcher WIN32 NLRP_Launcher_Reconstructed.cpp)
target_compile_definitions(nlrp_launcher PRIVATE UNICODE _UNICODE)
target_link_libraries(nlrp_launcher PRIVATE
    winhttp shlwapi bcrypt crypt32 ole32 uuid shell32 user32 advapi32 gdi32 iphlpapi ws2_32)
if(MINGW)
    target_link_options(nlrp_launcher PRIVATE -municode)
endif()
