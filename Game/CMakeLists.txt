add_executable(Game main.cpp)
target_link_libraries(Game PRIVATE OGL3D)

target_compile_definitions(Game PRIVATE
        ASSET_DIR="${CMAKE_CURRENT_SOURCE_DIR}/assets"
)