#include "ge-example.h"

gint
main(void)
{
	g_autoptr(GeExample) example = ge_example_new("Hello, World!");

	ge_example_print_data(example);

	return EXIT_SUCCESS;
}
