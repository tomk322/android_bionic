/*
 * Program IDs assigned from /proc/self/exe by init_prog_id() in
 * libc/bionic/libc_init_dynamic.cpp (GrapheneOS hardened_malloc integration).
 *
 * GrapheneOS declares these in the public <stdlib.h> and exports get_prog_id()
 * from libc. This port keeps them libc-internal: they are only used inside
 * libc, and touching <stdlib.h> would recompile almost every native module.
 */

#pragma once

#include <sys/cdefs.h>

__BEGIN_DECLS
__LIBC_HIDDEN__ int get_prog_id();
__END_DECLS

#define is_prog(id) (get_prog_id() == id)

#define PROG_PIXEL_CAMERA_PROVIDER_SERVICE 1
#define PROG_SURFACEFLINGER 2
