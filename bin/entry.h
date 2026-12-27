#ifndef PL_ENTRY_H_84A44CDD
#define PL_ENTRY_H_84A44CDD

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "idm-2026-271c940c"
#define PL_VER "6.43.21"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
