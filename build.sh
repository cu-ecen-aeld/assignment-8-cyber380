#!/bin/bash

echo "================================="
echo "Starting Yocto Build"
echo "================================="

source poky/oe-init-build-env

bitbake core-image-aesd

echo "================================="
echo "Build Complete"
echo "================================="