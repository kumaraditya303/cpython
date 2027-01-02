/*[clinic input]
preserve
[clinic start generated code]*/

#include "pycore_modsupport.h"    // _PyArg_UnpackKeywords()
#include "pycore_runtime.h"       // _Py_ID_OFFSET()

PyDoc_STRVAR(_wmi_exec_query__doc__,
"exec_query($module, /, query)\n"
"--\n"
"\n"
"Runs a WMI query against the local machine.\n"
"\n"
"This returns a single string with \'name=value\' pairs in a flat array\n"
"separated by null characters.");

#define _WMI_EXEC_QUERY_METHODDEF    \
    {"exec_query", _PyCFunction_CAST(_wmi_exec_query), METH_FASTCALL|METH_KEYWORDS, _wmi_exec_query__doc__},

static PyObject *
_wmi_exec_query_impl(PyObject *module, PyObject *query);

static PyObject *
_wmi_exec_query(PyObject *module, PyObject *const *args, Py_ssize_t nargs, PyObject *kwnames)
{
    PyObject *return_value = NULL;
    static const char * const _keywords[] = {"query", NULL};
    static const uint32_t _kwoffsets[] = { _Py_ID_OFFSET(query), };
    static const _PyArg_Parser _parser = {
        .keywords = _keywords,
        .fname = "exec_query",
        .kwoffsets = _kwoffsets,
        .nkw = 1,
        .pos = 0,
    };
    PyObject *argsbuf[1];
    PyObject *query;

    args = _PyArg_UnpackKeywords(args, nargs, NULL, kwnames, &_parser,
            /*minpos*/ 1, /*maxpos*/ 1, /*minkw*/ 0, /*varpos*/ 0, argsbuf);
    if (!args) {
        goto exit;
    }
    if (!PyUnicode_Check(args[0])) {
        _PyArg_BadArgument("exec_query", "argument 'query'", "str", args[0]);
        goto exit;
    }
    query = args[0];
    return_value = _wmi_exec_query_impl(module, query);

exit:
    return return_value;
}
/*[clinic end generated code: output=7cbb0f0226e8add4 input=a9049054013a1b77]*/
