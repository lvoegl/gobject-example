project(
  'glib-example',
  'c',
  version: '1.0',
  default_options: ['c_std=c17', 'warning_level=3'],
)

warning_flags = ['-Wswitch-enum', '-Werror=switch-enum', '-Wno-unused-parameter']

cc = meson.get_compiler('c')
add_project_arguments(
  cc.get_supported_arguments(warning_flags),
  language: 'c',
)

glib_dep = dependency(
  'glib-2.0',
  fallback: ['glib'],
)
gobject_dep = dependency(
  'gobject-2.0',
  fallback: ['glib'],
)
gio_dep = dependency(
  'gio-2.0',
  fallback: ['glib'],
)

source_files = ['src/main.c', 'src/ge-example.c']

executable(
  'glib-example',
  source_files,
  dependencies: [glib_dep, gobject_dep, gio_dep],
)
