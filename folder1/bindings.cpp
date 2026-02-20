#include <pybind11/pybind11.h>
#include <pybind11/stl.h>
#include "system.h"

namespace py = pybind11;
PYBIND11_MODULE(myvicsek, m) {
    m.doc() = "MyVicsek: A Python binding for a C++ implementation of the Vicsek model";
    py::class_<System>(m, "System")
            .def(py::init<int, double, double, double, int>(),
                 py::arg("particleNumber"),
                 py::arg("sideLength"),
                 py::arg("timeStep"),
                 py::arg("noiseStrength"),
                 py::arg("seed"));
}
