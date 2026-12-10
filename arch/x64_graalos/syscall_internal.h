// Copyright (c) 2023 Oracle and/or its affiliates. All rights reserved.

#define __VISORCALL_clone ((1ul << 63) | (1ul))
#define __VISORCALL_notify ((1ul << 63) | (3ul))
#define __VISORCALL_sigcall ((1ul << 63) | (4ul))
#define __VISORCALL_sigreturn ((1ul << 63) | (5ul))
#define __VISORCALL_clock_gettime ((1ul << 63) | 6ul)
#define __VISORCALL_fd_create ((1ul << 63) | (7ul))
// Reserve error values from 0 to 0xfff
#define __VISORCALL_fd_xcall5 ((1ul << 63) | (8ul))
#define __VISORCALL_fd_xcall6 ((1ul << 63) | (9ul))
#define __VISORCALL_fd_xread ((1ul << 63) | (10ul))
#define __VISORCALL_fd_xwrite ((1ul << 63) | (11ul))
#define __VISORCALL_fd_xverify ((1ul << 63) | (12ul))
#define __VISORCALL_xcall_wait_return   ((1ul << 63) | (13ul))
#define __VISORCALL_xcall6_setup         ((1ul << 63) | (14ul))

#define __VISORCALL_profiler_scope ((1ul << 63) | (17ul))
#define __VISORCALL_snapshot ((1ul << 63) | (18ul))
#define __VISORCALL_sync_handle_wait_for_embedder ((1ul << 63) | (19ul))
#define __VISORCALL_sync_handle_notify_embedder ((1ul << 63) | (20ul))

// Valid arg0 values for __VISORCALL_xcall_wait_return.
#define __XCALL_TO_WAIT 0x1
#define __XCALL_TO_RET  0x2
#define __XCALL_TO_WAIT_MIGRATING 0x4

// Valid arg0 values for __VISORCALL_profiler_scope.
#define __VISORCALL_profiler_scope_op_push 0ul
#define __VISORCALL_profiler_scope_op_pop 1ul

// Valid arg0 values for __VISORCALL_snapshot.
#define __VISORCALL_snapshot_stop     0ul
#define __VISORCALL_snapshot_continue 1ul

// Special return/error values
#define __XCALL_WAIT_EXIT_SUCCESS 0xffe

// Error values
#define ERESTARTSYS 512
#define ESIGNAL 513

// GraalOS descriptor types
#define VISOR_FDTYPE_CROSSISO 1             // cross-isolate access descriptor

// GraalOS descriptor create flags
#define GFD_CLOEXEC     0x80000
#define GFD_NONBLOCK    0x800

// XCall-specific GraalOS descriptor flags
#define GFD_AVX512_HI16_CALL 0x10000
#define GFD_AVX512_HI16_RET  0x20000
