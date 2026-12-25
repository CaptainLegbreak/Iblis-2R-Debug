// iblis: std:c++17
// TracyClient.cpp of the Tracy profiler, commit 787cf66 (BSD 3-clause, Copyright Bartosz Taudul), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX
#define _WIN32_WINNT 0x0A00
#define WIN32_LEAN_AND_MEAN 

#include <windows.h>
#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>
#include <atomic>
#include <intrin.h>
#include <winsock2.h>
#include <tlhelp32.h>
#include <algorithm>
#include <assert.h>
#include <chrono>
#include <thread>
#include <functional>
#include <cassert>
#include <array>
#include <shared_mutex>
#include <lmcons.h>
#include <dbghelp.h>
#include <evntrace.h>
#include <evntcons.h>
#include <psapi.h>
#include <winternl.h>
#include <ws2tcpip.h>



namespace tracy
{
using lz4sz_t = uint32_t;

}

namespace tracy
{
__declspec(align(4)) struct atomic32_t {
 volatile int32_t nonatomic;
};

typedef struct atomic32_t atomic32_t;

__declspec(align(8)) struct atomic64_t {
 volatile int64_t nonatomic;
};

typedef struct atomic64_t atomic64_t;

__declspec(align(8)) struct atomicptr_t {
 volatile void* nonatomic;
};

typedef struct atomicptr_t atomicptr_t;

typedef struct heap_t heap_t;

typedef struct span_t span_t;

typedef struct span_block_t span_block_t;

typedef struct span_list_t span_list_t;

typedef union span_data_t span_data_t;

typedef struct span_counter_t span_counter_t;

struct span_block_t {
 uint16_t free_list;
 uint16_t first_autolink;
 uint16_t free_count;
 uint16_t align_offset;
};

struct span_list_t {
 uint32_t size;
 uint16_t unused;
 uint16_t align_offset;
};

union span_data_t {
 span_block_t block;
 span_list_t list;
};

struct span_t {
 atomic32_t heap_id;
 uint16_t size_class;
 uint16_t flags;
 span_data_t data;
 span_t* next_span;
 span_t* prev_span;
};

struct span_counter_t {
 uint32_t max_allocations;
 uint32_t current_allocations;
 uint32_t cache_limit;
};

struct heap_t {
 int32_t id;
 span_block_t active_block[(63 + 60)];
 span_t* active_span[(63 + 60)];
 span_t* size_cache[(63 + 60)];
 span_t* span_cache[32];
 span_counter_t span_counter[32];
 span_t* span_reserve;
 span_t* span_reserve_master;
 size_t spans_reserved;
 atomicptr_t defer_deallocate;
 atomicptr_t defer_unmap;
 heap_t* next_heap;
 heap_t* next_orphan;
 size_t align_offset;
};

static __declspec(thread) heap_t* _memory_thread_heap ;

// 0x00000001439D60C0
void set_thread_heap(heap_t* heap) {
 _memory_thread_heap = heap;
}

}

