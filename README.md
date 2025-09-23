# BSDSF23M002 - OS Assignment 01

## 📌 Project Overview
This repository contains my work for **Operating Systems Assignment 01**.  
The assignment covers:
- Project scaffolding and version control
- Multi-file compilation
- Static libraries
- Dynamic libraries

---

## 📂 Repository Structure
BSDSF23A001-OS-A01/
├── src/ # C source files (.c)
│ ├── main.c
│ ├── mystrfunctions.c
│ └── myfilefunctions.c
│
├── include/ # Header files (.h)
│ ├── mystrfunctions.h
│ └── myfilefunctions.h
│
├── bin/ # Compiled executables
│ ├── client
│ ├── client_static
│ └── client_dynamic
│
├── lib/ # Libraries
│ ├── libmyutils.a # Static library
│ └── libmyutils.so # Dynamic library
│
├── obj/ # Object files (.o)
│
├── man/man3/ # Manual pages (if required)
│
├── Makefile # Build automation
└── README.md # Project documentation

**STATIC LIBRARY BUILD**
make static
./bin/client_static
**DYNAMIC LIBRARY BUILD**
make dynamic
export LD_LIBRARY_PATH=$(pwd)/lib:$LD_LIBRARY_PATH
./bin/client_dynamic
**CLEAN BUILDS**
make clean       # Remove executables and object files
make distclean   # Remove everything including libraries
**GIT WORKFLOW**
ssignment required each feature on a separate branch and tagged releases:

v0.1.0-init → Project scaffolding (folders, Makefile, empty files)

v0.1.1-multifile → Multi-file compilation working (bin/client)

v0.1.2-static → Static library build (lib/libmyutils.a, bin/client_static)

v0.1.3-dynamic → Dynamic library build (lib/libmyutils.so, bin/client_dynamic)

Each release includes the compiled binary in GitHub Releases.


