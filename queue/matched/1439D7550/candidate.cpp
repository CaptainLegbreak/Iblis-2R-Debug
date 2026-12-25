// iblis: std:c++17
// TracyClient.cpp of the Tracy profiler, commit 787cf66 (BSD 3-clause, Copyright Bartosz Taudul), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX
#define _WIN32_WINNT 0x0A00
#define WIN32_LEAN_AND_MEAN 

extern "C" void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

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

__forceinline int32_t
atomic_load32(atomic32_t* src);   // 0x00000001439DAA50
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

__forceinline void
atomic_store32(atomic32_t* dst, int32_t val);   // 0x00000001439D5F60
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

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

static size_t _memory_span_size;

#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp"
// 0x00000001439D7550
span_t* _memory_span_split(heap_t* heap, span_t* span, size_t use_count) {
 uint16_t distance = 0;
 size_t current_count = (1 + (((span->flags) >> 9) & 0x7f));
#line 783
 assert(current_count > use_count);
#line 784
 (void)((!!(!((span->flags) & (1)) || !((span->flags) & (2)))) || (_wassert(L"!SPAN_HAS_FLAG(span->flags, SPAN_FLAG_MASTER) || !SPAN_HAS_FLAG(span->flags, SPAN_FLAG_SUBSPAN)", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0));
 if (!((span->flags) & (1 | 2))) {

  atomic_store32(&span->heap_id, heap->id);
                               ;
#line 789
  span->flags = ((uint16_t)((1) | ((uint16_t)((current_count) - 1) << 2) | ((uint16_t)((use_count) - 1) << 9))); assert((1) < 4); assert((current_count) && (current_count) < 128); assert((use_count) && (use_count) < 128);
  do {} while(0);
 }
 else if (((span->flags) & (1))) {

#line 794
  assert(atomic_load32(&span->heap_id) == heap->id);
  uint16_t remains = (1 + (((span->flags) >> 2) & 0x7f));
#line 796
  assert(remains >= current_count);
#line 797
  span->flags = ((uint16_t)((1) | ((uint16_t)((remains) - 1) << 2) | ((uint16_t)((use_count) - 1) << 9))); assert((1) < 4); assert((remains) && (remains) < 128); assert((use_count) && (use_count) < 128);
 }
 else {
  distance = (1 + (((span->flags) >> 2) & 0x7f));
#line 801
  span->flags = ((uint16_t)((2) | ((uint16_t)((distance) - 1) << 2) | ((uint16_t)((use_count) - 1) << 9))); assert((2) < 4); assert((distance) && (distance) < 128); assert((use_count) && (use_count) < 128);
 }

 span_t* subspan = (span_t*)(void*)((char*)(span) + (ptrdiff_t)(use_count * _memory_span_size));
#line 805
 subspan->flags = ((uint16_t)((2) | ((uint16_t)((distance + use_count) - 1) << 2) | ((uint16_t)((current_count - use_count) - 1) << 9))); assert((2) < 4); assert((distance + use_count) && (distance + use_count) < 128); assert((current_count - use_count) && (current_count - use_count) < 128);
 subspan->data.list.align_offset = 0;
 return subspan;
}

}

