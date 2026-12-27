project('internet_download_manager_2026', 'c', version : '6.43.21', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('m')]

executable('internet_download_manager_2026', 'bin/main.c', 'src/playlist.c', 'src/options.c', 'src/events.c', dependencies : deps, install : true)
