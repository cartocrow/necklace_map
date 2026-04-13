# CartoCrow: Necklace map

A module for CartoCrow that computes necklace maps, a type of symbol map where the symbols are not displayed on top of each region, but rather placed as ‘beads’ on curves (‘necklaces’) surrounding the map. See:

* B. Speckmann and K. A. B. Verbeek. Necklace maps. *IEEE Transactions on Visualization and Computer Graphics*, 16(6):881–889, 2010.
* B. Speckmann and K. A. B. Verbeek. Algorithms for necklace maps. *International Journal of Computational Geometry and Applications*, 25(1):15–36, 2015. 


## Dependencies
This module depends on the following modules:

* [core](https://github.com/cartocrow/core)

Build and install the CartoCrow [core](https://github.com/cartocrow/core) following the instructions in the README. The core will then be installed in the directory you indicate using `-DCMAKE_INSTALL_PREFIX=<install-directory>`.


## Compilation

You can build this module like any CMake project. Tell CMake where the core is installed using `-DCartoCrow_DIR=<install-directory>/lib/cmake/CartoCrow`.


## Usage

(When you expand this template into an actual module, add a description on how to run the module on some example data here.)


## License

Copyright (c) 2019-2026 Netherlands eScience Center and TU Eindhoven  
Licensed under the GPLv3.0 license. See LICENSE for details.
