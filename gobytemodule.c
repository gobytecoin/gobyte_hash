#define PY_SSIZE_T_CLEAN
#include <Python.h>

#include "gobyte.h"

static PyObject *gobyte_getpowhash(PyObject *self, PyObject *args)
{
    char output[GOBYTE_HASH_SIZE];
    PyObject *input;

    (void)self;
    /* "S" only accepts a bytes object (str on Python 2). */
    if (!PyArg_ParseTuple(args, "S", &input))
        return NULL;

    if (PyBytes_GET_SIZE(input) != GOBYTE_HEADER_SIZE) {
        PyErr_Format(PyExc_ValueError, "block header must be %d bytes, got %zd",
                     GOBYTE_HEADER_SIZE, PyBytes_GET_SIZE(input));
        return NULL;
    }

    if (gobyte_hash(PyBytes_AS_STRING(input), output) != 0) {
        PyErr_SetString(PyExc_RuntimeError, "NeoScrypt hashing failed");
        return NULL;
    }

    return PyBytes_FromStringAndSize(output, GOBYTE_HASH_SIZE);
}

static PyMethodDef GoByteMethods[] = {
    { "getPoWHash", gobyte_getpowhash, METH_VARARGS, "Returns the proof of work hash using gobyte hash" },
    { NULL, NULL, 0, NULL }
};

#if PY_MAJOR_VERSION >= 3
static struct PyModuleDef GoByteModule = {
    PyModuleDef_HEAD_INIT,
    "gobyte_hash",
    "...",
    -1,
    GoByteMethods
};

PyMODINIT_FUNC PyInit_gobyte_hash(void) {
    return PyModule_Create(&GoByteModule);
}

#else

PyMODINIT_FUNC initgobyte_hash(void) {
    (void) Py_InitModule("gobyte_hash", GoByteMethods);
}
#endif
