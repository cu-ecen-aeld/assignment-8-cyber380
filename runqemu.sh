#!/bin/bash

echo "================================="
echo "Starting QEMU"
echo "================================="

source poky/oe-init-build-env

runqemu core-image-aesd nographic

echo "QEMU started"