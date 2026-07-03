#ifndef VIRGL_PROTOCOL_H
#define VIRGL_PROTOCOL_H

#include <stdint.h>

// Core header layout indices
#define VTEST_CMD_LEN        0 
#define VTEST_CMD_ID         1
#define VTEST_CMD_DATA_START 2

// Genuine VirGL vtest commands from source
#define VCMD_RESOURCE_CREATE        2
#define VCMD_RESOURCE_UNREF         3
#define VCMD_TRANSFER_PUT           5
#define VCMD_SUBMIT_CMD             6
#define VCMD_CREATE_RENDERER        8
#define VCMD_RESOURCE_CREATE2       12
#define VCMD_TRANSFER_PUT2          14

// Expected word payload lengths
#define VCMD_PROTOCOL_VERSION_SIZE  1
#define VCMD_RES_UNREF_SIZE         1
#define VCMD_RES_CREATE2_SIZE       11
#define VCMD_TRANSFER2_HDR_SIZE     10

#endif

