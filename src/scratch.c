#include "scratch.h"

Project LoadSB3(const char *filename) {
    int err;
    zip_t* za = zip_open(filename, ZIP_RDONLY, &err);
    
    if (za == NULL) {
        zip_error_t error;
        zip_error_init_with_code(&error, err);
        fprintf(stderr, "Cannot open zip archive '%s': %s\n", filename, zip_error_strerror(&error));
        zip_error_fini(&error);
    }

    zip_int64_t project_json = zip_name_locate(za, "project.json", NULL);
}
