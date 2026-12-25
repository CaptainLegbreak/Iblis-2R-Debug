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

__forceinline void
atomic_store32(atomic32_t* dst, int32_t val);   // 0x00000001439D5F60
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

typedef uint32_t count_t;

typedef struct heap_t heap_t;

typedef struct span_t span_t;

typedef struct size_class_t size_class_t;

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

struct size_class_t {
 uint32_t size;
 uint16_t block_count;
 uint16_t class_idx;
};

static size_class_t _memory_size_class[(63 + 60)];

static uint32_t _memory_max_allocation[32];

int
_memory_deallocate_deferred(heap_t* heap, size_t size_class);   // 0x00000001439D63D0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

void
_memory_counter_increase(span_counter_t* counter, uint32_t* global_counter, size_t span_count);   // 0x00000001439D65A0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

span_t*
_memory_map_spans(heap_t* heap, size_t span_count);   // 0x00000001439D6CB0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

span_t*
_memory_heap_cache_extract(heap_t* heap, size_t span_count);   // 0x00000001439D8170
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

#line 1036 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp"
// 0x00000001439D8450
void* _memory_allocate_from_heap(heap_t* heap, size_t size) {

 const size_t base_idx = (size <= 2016) ?
                         ((size + (32 - 1)) >> 5) :
                         63 + ((size - 2016 + (512 - 1)) >> 9);
#line 1059
 (void)((!!(!base_idx || ((base_idx - 1) < (63 + 60)))) || (_wassert(L"!base_idx || ((base_idx - 1) < SIZE_CLASS_COUNT)", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0));
 const size_t class_idx = _memory_size_class[base_idx ? (base_idx - 1) : 0].class_idx;

 span_block_t* active_block = heap->active_block + class_idx;
 size_class_t* size_class = _memory_size_class + class_idx;
 const count_t class_size = size_class->size;

use_active:
 if (active_block->free_count) {

  span_t* span = heap->active_span[class_idx];
  count_t offset = class_size * active_block->free_list;
  uint32_t* block = (uint32_t*)(void*)((char*)(span) + (ptrdiff_t)(32 + offset));
#line 1074
  assert(span);

  --active_block->free_count;
  if (!active_block->free_count) {

   span->data.block.free_count = 0;
   span->data.block.first_autolink = (uint16_t)size_class->block_count;
   heap->active_span[class_idx] = 0;
  }
  else {

   if (active_block->free_list < active_block->first_autolink) {
    active_block->free_list = (uint16_t)(*block);
   }
   else {
    ++active_block->free_list;
    ++active_block->first_autolink;
   }
#line 1093
   assert(active_block->free_list < size_class->block_count);
  }

  return block;
 }

 if (_memory_deallocate_deferred(heap, class_idx)) {
  if (active_block->free_count)
   goto use_active;
 }

 if (heap->size_cache[class_idx]) {

  span_t* span = heap->size_cache[class_idx];
  *active_block = span->data.block;
#line 1112
  assert(active_block->free_count > 0);
  heap->size_cache[class_idx] = span->next_span;
  heap->active_span[class_idx] = span;

  atomic_store32(&span->heap_id, heap->id);
                               ;

  goto use_active;
 }

 span_t* span = _memory_heap_cache_extract(heap, 1);
 if (!span) {

  span = _memory_map_spans(heap, 1);
 }

#line 1131
 (void)((!!((1 + (((span->flags) >> 9) & 0x7f)) == 1)) || (_wassert(L"SPAN_COUNT(span->flags) == 1", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0));
 span->size_class = (uint16_t)class_idx;
 atomic_store32(&span->heap_id, heap->id);
                              ;

 if (size_class->block_count > 1) {

  active_block->free_count = (uint16_t)(size_class->block_count - 1);
  active_block->free_list = 1;
  active_block->first_autolink = 1;
  heap->active_span[class_idx] = span;
 }
 else {
  span->data.block.free_count = 0;
  span->data.block.first_autolink = (uint16_t)size_class->block_count;
 }

 _memory_counter_increase(&heap->span_counter[0], &_memory_max_allocation[0], 1);

 return (void*)((char*)(span) + (ptrdiff_t)(32));
}

int
_memory_deallocate_deferred(heap_t* heap, size_t size_class);

}

