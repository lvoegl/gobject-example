#pragma once

#include <glib-object.h>

G_BEGIN_DECLS

#define GE_TYPE_EXAMPLE (ge_example_get_type())

G_DECLARE_DERIVABLE_TYPE(GeExample, ge_example, GE, EXAMPLE, GObject)

struct _GeExampleClass {
	GObjectClass parent_class;
};

void
ge_example_print_data(GeExample *self);

GeExample *
ge_example_new(const gchar *data);

G_END_DECLS
