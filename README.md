# Assignment 6 - Yocto Embedded Linux Project

## Overview
This repository contains the implementation for Assignment 6 of the Embedded Linux course. The project demonstrates creation of a custom Yocto image with additional packages, custom recipes, and automated testing support.

## Repository Contents

- build.sh - Builds the Yocto image.
- runqemu.sh - Launches the QEMU virtual machine.
- full-test.sh - Executes validation tests.
- meta-aesd - Custom Yocto layer containing project recipes.
- poky - Yocto Project build system.
- assignment-autotest - Automated test framework.

## Build Instructions

1. Clone the repository.
2. Initialize submodules.
3. Run:

```bash
./build.sh