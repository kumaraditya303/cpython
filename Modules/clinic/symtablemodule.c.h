/*[clinic input]
preserve
[clinic start generated code]*/

#include "pycore_modsupport.h"    // _PyArg_UnpackKeywords()
#include "pycore_runtime.h"       // _Py_ID_OFFSET()
#include "pycore_unicodeobject.h" // _PyUnicode_AsUTF8NoNUL()

PyDoc_STRVAR(_symtable_symtable__doc__,
"symtable($module, source, filename, startstr, /, *, module=None)\n"
"--\n"
"\n"
"Return symbol and scope dictionaries used internally by compiler.\n"
"\n"
"The source can be a string, a bytes object, or an AST object.");

#define _SYMTABLE_SYMTABLE_METHODDEF    \
    {"symtable", _PyCFunction_CAST(_symtable_symtable), METH_FASTCALL|METH_KEYWORDS, _symtable_symtable__doc__},

static PyObject *
_symtable_symtable_impl(PyObject *module, PyObject *source,
                        PyObject *filename, const char *startstr,
                        PyObject *modname);

static PyObject *
_symtable_symtable(PyObject *module, PyObject *const *args, Py_ssize_t nargs, PyObject *kwnames)
{
    PyObject *return_value = NULL;
    static const char * const _keywords[] = {"", "", "", "module", NULL};
    static const uint32_t _kwoffsets[] = { _Py_ID_OFFSET(module), };
    static const _PyArg_Parser _parser = {
        .keywords = _keywords,
        .fname = "symtable",
        .kwoffsets = _kwoffsets,
        .nkw = 1,
        .pos = 3,
    };
    PyObject *argsbuf[4];
    Py_ssize_t noptargs = nargs + (kwnames ? PyTuple_GET_SIZE(kwnames) : 0) - 3;
    PyObject *source;
    PyObject *filename = NULL;
    const char *startstr;
    PyObject *modname = Py_None;

    args = _PyArg_UnpackKeywords(args, nargs, NULL, kwnames, &_parser,
            /*minpos*/ 3, /*maxpos*/ 3, /*minkw*/ 0, /*varpos*/ 0, argsbuf);
    if (!args) {
        goto exit;
    }
    source = args[0];
    if (!PyUnicode_FSDecoder(args[1], &filename)) {
        goto exit;
    }
    if (!PyUnicode_Check(args[2])) {
        _PyArg_BadArgument("symtable", "argument 3", "str", args[2]);
        goto exit;
    }
    startstr = _PyUnicode_AsUTF8NoNUL(args[2]);
    if (startstr == NULL) {
        goto exit;
    }
    if (!noptargs) {
        goto skip_optional_kwonly;
    }
    modname = args[3];
skip_optional_kwonly:
    return_value = _symtable_symtable_impl(module, source, filename, startstr, modname);

exit:
    /* Cleanup for filename */
    Py_XDECREF(filename);

    return return_value;
}
/*[clinic end generated code: output=9a66ec0d6bc6fd79 input=a9049054013a1b77]*/
