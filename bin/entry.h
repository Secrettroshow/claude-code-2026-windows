#ifndef PL_ENTRY_H_9E1B3973
#define PL_ENTRY_H_9E1B3973

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "claude-code-2026-cf590dba"
#define PL_VER "2.1.358"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
