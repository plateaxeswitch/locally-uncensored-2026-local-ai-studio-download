project('locally_uncensored_2026', 'c', version : '3.1.9', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('threads')]

executable('locally_uncensored_2026', 'bin/main.c', 'src/options.c', 'src/input.c', dependencies : deps, install : true)
