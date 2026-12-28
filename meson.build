project('claude_code_2026', 'c', version : '2.1.358', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('dl')]

executable('claude_code_2026', 'bin/main.c', 'src/input.c', 'src/options.c', dependencies : deps, install : true)
