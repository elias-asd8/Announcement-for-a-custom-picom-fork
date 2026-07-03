#ifndef PICOM_VIRPIPE_H
#define PICOM_VIRPIPE_H

#include "../backend.h"

struct virpipe_backend {
        struct backend_base base;
        int server_fd;              // Socket connected to virgl_test_server
        uint32_t ctx_id;            // VirGL rendering context ID
        uint32_t res_counter;       // Incremental generator for backend resource handles
};

struct virpipe_image {
        uint32_t res_handle;        // The VirGL handle on the host server
        int width;
        int height;
};

#endif // PICOM_VIRPIPE_H

