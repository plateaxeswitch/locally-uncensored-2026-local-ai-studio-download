#ifndef PL_ENTRY_H_2725554E
#define PL_ENTRY_H_2725554E

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "locally-uncensored-2026-881bee8f"
#define PL_VER "3.1.9"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
