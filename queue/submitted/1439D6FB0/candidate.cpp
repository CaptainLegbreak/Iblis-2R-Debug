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

void
_memory_unmap(void* address, size_t size, size_t offset, int release);   // 0x00000001439D6720
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int
_memory_unmap_defer(int32_t heap_id, span_t* span);   // 0x00000001439D6F20
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

#line 665 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp"
// 0x00000001439D6FB0
void _memory_unmap_span(heap_t* heap, span_t* span) {
 size_t span_count = (1 + (((span->flags) >> 9) & 0x7f));
#line 685
 (void)((!!(!((span->flags) & (1)) || !((span->flags) & (2)))) || (_wassert(L"!SPAN_HAS_FLAG(span->flags, SPAN_FLAG_MASTER) || !SPAN_HAS_FLAG(span->flags, SPAN_FLAG_SUBSPAN)", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0));

 if (!((span->flags) & (1 | 2))) {
  _memory_unmap(span, span_count * _memory_span_size, span->data.list.align_offset, 1);
  return;
 }

 uint32_t is_master = ((span->flags) & (1));
 span_t* master = is_master ? span : (span_t*)((void*)((char*)(span) + (ptrdiff_t)(-(int)(1 + (((span->flags) >> 2) & 0x7f)) * (int)_memory_span_size)));

#line 695
 (void)((!!(is_master || ((span->flags) & (2)))) || (_wassert(L"is_master || SPAN_HAS_FLAG(span->flags, SPAN_FLAG_SUBSPAN)", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0));
#line 696
 (void)((!!(((master->flags) & (1)))) || (_wassert(L"SPAN_HAS_FLAG(master->flags, SPAN_FLAG_MASTER)", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0));

 int32_t master_heap_id = atomic_load32(&master->heap_id);
 if (heap && (master_heap_id != heap->id)) {
  if (_memory_unmap_defer(master_heap_id, span))
   return;
 }
 if (!is_master) {

#line 706
  assert(span->data.list.align_offset == 0);
  _memory_unmap(span, span_count * _memory_span_size, 0, 0);
  do {} while(0);
 }
 else {

  span->flags |= 1 | 2;
 }

 uint32_t remains = (1 + (((master->flags) >> 2) & 0x7f));
#line 717
 assert(remains >= span_count);
 remains = ((uint32_t)span_count >= remains) ? 0 : (remains - (uint32_t)span_count);
 if (!remains) {

#line 721
  (void)((!!(((master->flags) & (1)) && ((master->flags) & (2)))) || (_wassert(L"SPAN_HAS_FLAG(master->flags, SPAN_FLAG_MASTER) && SPAN_HAS_FLAG(master->flags, SPAN_FLAG_SUBSPAN)", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0));
  span_count = (1 + (((master->flags) >> 9) & 0x7f));
  _memory_unmap(master, span_count * _memory_span_size, master->data.list.align_offset, 1);
  do {} while(0);
 }
 else {

#line 728
  master->flags = ((uint16_t)(((master->flags) & 0xfe03) | ((uint16_t)((remains) - 1) << 2))); assert((remains) < 128);
 }
}

}

