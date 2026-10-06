#define G_LOG_DOMAIN "GeExample"

#include "ge-example.h"

typedef struct {
	gchar *data;
} GeExamplePrivate;

typedef enum {
	PROP_DATA = 1
} GeExampleProps;

G_DEFINE_TYPE_WITH_PRIVATE(GeExample, ge_example, G_TYPE_OBJECT)
#define GET_PRIVATE(o) (ge_example_get_instance_private(o))

void
ge_example_print_data(GeExample *self)
{
	GeExamplePrivate *priv = GET_PRIVATE(self);

	g_return_if_fail(GE_IS_EXAMPLE(self));

	g_print("data: %s\n", priv->data);
}

static void
ge_example_finalize(GObject *obj)
{
	GeExample *self = GE_EXAMPLE(obj);
	GeExamplePrivate *priv = GET_PRIVATE(self);

	g_free(priv->data);

	G_OBJECT_CLASS(ge_example_parent_class)->finalize(obj);
}

static void
ge_example_get_property(GObject *object, guint prop_id, GValue *value, GParamSpec *pspec)
{
	GeExample *self = GE_EXAMPLE(object);
	GeExamplePrivate *priv = GET_PRIVATE(self);

	switch ((GeExampleProps)prop_id) {
	case PROP_DATA:
		g_value_set_string(value, priv->data);
		break;
	}
}

static void
ge_example_set_property(GObject *object, guint prop_id, const GValue *value, GParamSpec *pspec)
{
	GeExample *self = GE_EXAMPLE(object);
	GeExamplePrivate *priv = GET_PRIVATE(self);

	switch ((GeExampleProps)prop_id) {
	case PROP_DATA:
		priv->data = g_value_dup_string(value);
		break;
	}
}

static void
ge_example_class_init(GeExampleClass *klass)
{
	GObjectClass *object_class = G_OBJECT_CLASS(klass);

	object_class->get_property = ge_example_get_property;
	object_class->set_property = ge_example_set_property;
	object_class->finalize = ge_example_finalize;

	GParamSpec *props[] = {
	    [PROP_DATA] = g_param_spec_string("data",
					      NULL,
					      NULL,
					      NULL,
					      G_PARAM_CONSTRUCT_ONLY | G_PARAM_READWRITE |
						  G_PARAM_STATIC_STRINGS),
	};

	g_object_class_install_properties(object_class, G_N_ELEMENTS(props), props);
}

static void
ge_example_init(GeExample *self)
{
}

GeExample *
ge_example_new(const gchar *data)
{
	g_return_val_if_fail(data != NULL, NULL);

	return g_object_new(GE_TYPE_EXAMPLE, "data", data, NULL);
}
