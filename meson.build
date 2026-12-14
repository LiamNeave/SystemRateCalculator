# This entire .build should be configured for your project
# Whats in this build file is mostly for your own reference
project(
    'RateCalculator', 
    'cpp', 
    default_options: [
        'cpp_std=c++17', #change vertion here
        warning_level=3,
        werror=true #treat warnings as errors
        ]
)

inc = include_directories('include')

#dep = dependency('fmt', 'cjson') Example dependancies

src = [
    'src/main.cpp',
    'src/hi.cpp']



executable(
    'app',
    src,
    include_directories: inc
    #dependencies: [dep]
)

#Use these funcitons to build a library, its simmilar to executable()
#library('Template', src)
#shared_library('Template', src)
#static_library('Template', src)

#Compile and link a library with
#lib = library('Template', src)
#executable('Template', src, link_with: lib)