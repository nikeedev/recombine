#pragma once
#include <raylib.h>
#include <zip.h>
#include <jansson.h>
#include <malloc.h>

typedef struct {

} Op;

typedef struct {
    Op* ops;
} Project;

Project LoadSB3(const char* filename);



