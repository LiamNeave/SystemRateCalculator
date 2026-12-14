project(
    'RateCalculator',
    'cpp',
    default_options: [
        'cpp_std=c++17',
    ]
)

dep = dependency(
    'libcjson',
    fallback: ['cjson', 'libcjson_dep']
)

src = [
    'src/main.cpp',
    'src/Item.cpp',
    'src/Item.h',
]

executable(
    'app',
    src,
    dependencies: [dep]
)
