project(
    'RateCalculator',
    'cpp',
    default_options: [
        'cpp_std=c++17',
        'warning_level=3',
    ]
)

dep = dependency(
    'libcjson',
    fallback: ['cjson', 'libcjson_dep']
)

src = [
    'src/main.cpp',
    'src/Item.cpp',
    'src/Process.cpp',
    'src/System.cpp',
]

executable(
    'app',
    src,
    dependencies: [dep]
)
