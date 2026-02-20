#include <pybind11/pybind11.h>
#include <pybind11/stl.h>

#include "system.h"

// Create module
PYBIND11_MODULE(myvicsek, m) {
    m.doc() = "MyVicsek: A Python binding for a C++ implementation of the Vicsek model";
}
