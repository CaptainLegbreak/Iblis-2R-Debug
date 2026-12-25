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
extern void
rpmalloc_finalize(void);

extern void
rpmalloc_thread_finalize(void);   // 0x00000001439D5780
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

}

namespace tracy
{
using lz4sz_t = uint32_t;

}

namespace tracy
{
__forceinline void* Callstack( int depth );

}

namespace tracy
{
enum class QueueType : uint8_t
{
    ZoneText,
    ZoneName,
    Message,
    MessageColor,
    MessageCallstack,
    MessageColorCallstack,
    MessageAppInfo,
    ZoneBeginAllocSrcLoc,
    ZoneBeginAllocSrcLocCallstack,
    CallstackMemory,
    Callstack,
    CallstackAlloc,
    FrameImage,
    ZoneBegin,
    ZoneBeginCallstack,
    ZoneEnd,
    LockWait,
    LockObtain,
    LockRelease,
    LockSharedWait,
    LockSharedObtain,
    LockSharedRelease,
    MemAlloc,
    MemFree,
    MemAllocCallstack,
    MemFreeCallstack,
    GpuZoneBegin,
    GpuZoneBeginCallstack,
    GpuZoneEnd,
    GpuZoneBeginSerial,
    GpuZoneBeginCallstackSerial,
    GpuZoneEndSerial,
    PlotData,
    ContextSwitch,
    ThreadWakeup,
    GpuTime,
    Terminate,
    KeepAlive,
    ThreadContext,
    Crash,
    CrashReport,
    ZoneValidation,
    FrameMarkMsg,
    FrameMarkMsgStart,
    FrameMarkMsgEnd,
    SourceLocation,
    LockAnnounce,
    LockTerminate,
    LockMark,
    MessageLiteral,
    MessageLiteralColor,
    MessageLiteralCallstack,
    MessageLiteralColorCallstack,
    GpuNewContext,
    CallstackFrameSize,
    CallstackFrame,
    SysTimeReport,
    TidToPid,
    PlotConfig,
    ParamSetup,
    CpuTopology,
    StringData,
    ThreadName,
    CustomStringData,
    PlotName,
    SourceLocationPayload,
    CallstackPayload,
    CallstackAllocPayload,
    FrameName,
    FrameImageData,
    ExternalName,
    ExternalThreadName,
    NUM_TYPES
};

struct QueueThreadContext
{
    uint64_t thread;
};

struct QueueZoneBegin
{
    int64_t time;
    uint64_t srcloc;
};

struct QueueZoneEnd
{
    int64_t time;
};

struct QueueZoneValidation
{
    uint32_t id;
};

struct QueueStringTransfer
{
    uint64_t ptr;
};

struct QueueFrameMark
{
    int64_t time;
    uint64_t name;
};

struct QueueFrameImage
{
    uint64_t image;
    uint64_t frame;
    uint16_t w;
    uint16_t h;
    uint8_t flip;
};

struct QueueSourceLocation
{
    uint64_t name;
    uint64_t function;
    uint64_t file;
    uint32_t line;
    uint8_t r;
    uint8_t g;
    uint8_t b;
};

struct QueueZoneText
{
    uint64_t text;
};

enum class LockType : uint8_t
{
    Lockable,
    SharedLockable
};

struct QueueLockAnnounce
{
    uint32_t id;
    int64_t time;
    uint64_t lckloc;
    LockType type;
};

struct QueueLockTerminate
{
    uint32_t id;
    int64_t time;
    LockType type;
};

struct QueueLockWait
{
    uint64_t thread;
    uint32_t id;
    int64_t time;
    LockType type;
};

struct QueueLockObtain
{
    uint64_t thread;
    uint32_t id;
    int64_t time;
};

struct QueueLockRelease
{
    uint64_t thread;
    uint32_t id;
    int64_t time;
};

struct QueueLockMark
{
    uint64_t thread;
    uint32_t id;
    uint64_t srcloc;
};

enum class PlotDataType : uint8_t
{
    Float,
    Double,
    Int
};

struct QueuePlotData
{
    uint64_t name;
    int64_t time;
    PlotDataType type;
    union
    {
        double d;
        float f;
        int64_t i;
    } data;
};

struct QueueMessage
{
    int64_t time;
    uint64_t text;
};

struct QueueMessageColor : public QueueMessage
{
    uint8_t r;
    uint8_t g;
    uint8_t b;
};

struct QueueGpuNewContext
{
    int64_t cpuTime;
    int64_t gpuTime;
    uint64_t thread;
    float period;
    uint8_t context;
    uint8_t accuracyBits;
};

struct QueueGpuZoneBegin
{
    int64_t cpuTime;
    uint64_t srcloc;
    uint64_t thread;
    uint16_t queryId;
    uint8_t context;
};

struct QueueGpuZoneEnd
{
    int64_t cpuTime;
    uint64_t thread;
    uint16_t queryId;
    uint8_t context;
};

struct QueueGpuTime
{
    int64_t gpuTime;
    uint16_t queryId;
    uint8_t context;
};

struct QueueMemAlloc
{
    int64_t time;
    uint64_t thread;
    uint64_t ptr;
    char size[6];
};

struct QueueMemFree
{
    int64_t time;
    uint64_t thread;
    uint64_t ptr;
};

struct QueueCallstackMemory
{
    uint64_t ptr;
};

struct QueueCallstack
{
    uint64_t ptr;
};

struct QueueCallstackAlloc
{
    uint64_t ptr;
    uint64_t nativePtr;
};

struct QueueCallstackFrameSize
{
    uint64_t ptr;
    uint8_t size;
};

struct QueueCallstackFrame
{
    uint64_t name;
    uint64_t file;
    uint32_t line;
};

struct QueueCrashReport
{
    int64_t time;
    uint64_t text;
};

struct QueueSysTime
{
    int64_t time;
    float sysTime;
};

struct QueueContextSwitch
{
    int64_t time;
    uint64_t oldThread;
    uint64_t newThread;
    uint8_t cpu;
    uint8_t reason;
    uint8_t state;
};

struct QueueThreadWakeup
{
    int64_t time;
    uint64_t thread;
};

struct QueueTidToPid
{
    uint64_t tid;
    uint64_t pid;
};

enum class PlotFormatType : uint8_t
{
    Number,
    Memory,
    Percentage
};

struct QueuePlotConfig
{
    uint64_t name;
    uint8_t type;
};

struct QueueParamSetup
{
    uint32_t idx;
    uint64_t name;
    uint8_t isBool;
    int32_t val;
};

struct QueueCpuTopology
{
    uint32_t package;
    uint32_t core;
    uint32_t thread;
};

struct QueueHeader
{
    union
    {
        QueueType type;
        uint8_t idx;
    };
};

static constexpr size_t QueueDataSize[] = {
    sizeof( QueueHeader ) + sizeof( QueueZoneText ),
    sizeof( QueueHeader ) + sizeof( QueueZoneText ),
    sizeof( QueueHeader ) + sizeof( QueueMessage ),
    sizeof( QueueHeader ) + sizeof( QueueMessageColor ),
    sizeof( QueueHeader ) + sizeof( QueueMessage ),
    sizeof( QueueHeader ) + sizeof( QueueMessageColor ),
    sizeof( QueueHeader ) + sizeof( QueueMessage ),
    sizeof( QueueHeader ) + sizeof( QueueZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueCallstackMemory ),
    sizeof( QueueHeader ) + sizeof( QueueCallstack ),
    sizeof( QueueHeader ) + sizeof( QueueCallstackAlloc ),
    sizeof( QueueHeader ) + sizeof( QueueFrameImage ),
    sizeof( QueueHeader ) + sizeof( QueueZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueZoneEnd ),
    sizeof( QueueHeader ) + sizeof( QueueLockWait ),
    sizeof( QueueHeader ) + sizeof( QueueLockObtain ),
    sizeof( QueueHeader ) + sizeof( QueueLockRelease ),
    sizeof( QueueHeader ) + sizeof( QueueLockWait ),
    sizeof( QueueHeader ) + sizeof( QueueLockObtain ),
    sizeof( QueueHeader ) + sizeof( QueueLockRelease ),
    sizeof( QueueHeader ) + sizeof( QueueMemAlloc ),
    sizeof( QueueHeader ) + sizeof( QueueMemFree ),
    sizeof( QueueHeader ) + sizeof( QueueMemAlloc ),
    sizeof( QueueHeader ) + sizeof( QueueMemFree ),
    sizeof( QueueHeader ) + sizeof( QueueGpuZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueGpuZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueGpuZoneEnd ),
    sizeof( QueueHeader ) + sizeof( QueueGpuZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueGpuZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueGpuZoneEnd ),
    sizeof( QueueHeader ) + sizeof( QueuePlotData ),
    sizeof( QueueHeader ) + sizeof( QueueContextSwitch ),
    sizeof( QueueHeader ) + sizeof( QueueThreadWakeup ),
    sizeof( QueueHeader ) + sizeof( QueueGpuTime ),
    sizeof( QueueHeader ),
    sizeof( QueueHeader ),
    sizeof( QueueHeader ) + sizeof( QueueThreadContext ),
    sizeof( QueueHeader ),
    sizeof( QueueHeader ) + sizeof( QueueCrashReport ),
    sizeof( QueueHeader ) + sizeof( QueueZoneValidation ),
    sizeof( QueueHeader ) + sizeof( QueueFrameMark ),
    sizeof( QueueHeader ) + sizeof( QueueFrameMark ),
    sizeof( QueueHeader ) + sizeof( QueueFrameMark ),
    sizeof( QueueHeader ) + sizeof( QueueSourceLocation ),
    sizeof( QueueHeader ) + sizeof( QueueLockAnnounce ),
    sizeof( QueueHeader ) + sizeof( QueueLockTerminate ),
    sizeof( QueueHeader ) + sizeof( QueueLockMark ),
    sizeof( QueueHeader ) + sizeof( QueueMessage ),
    sizeof( QueueHeader ) + sizeof( QueueMessageColor ),
    sizeof( QueueHeader ) + sizeof( QueueMessage ),
    sizeof( QueueHeader ) + sizeof( QueueMessageColor ),
    sizeof( QueueHeader ) + sizeof( QueueGpuNewContext ),
    sizeof( QueueHeader ) + sizeof( QueueCallstackFrameSize ),
    sizeof( QueueHeader ) + sizeof( QueueCallstackFrame ),
    sizeof( QueueHeader ) + sizeof( QueueSysTime ),
    sizeof( QueueHeader ) + sizeof( QueueTidToPid ),
    sizeof( QueueHeader ) + sizeof( QueuePlotConfig ),
    sizeof( QueueHeader ) + sizeof( QueueParamSetup ),
    sizeof( QueueHeader ) + sizeof( QueueCpuTopology ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
};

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

__forceinline void*
atomic_load_ptr(atomicptr_t* src);   // 0x00000001439D5FF0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

__forceinline void
atomic_store_ptr(atomicptr_t* dst, void* val);   // 0x00000001439D6010
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

typedef struct heap_t heap_t;

typedef struct span_t span_t;

typedef struct span_block_t span_block_t;

typedef struct span_list_t span_list_t;

typedef union span_data_t span_data_t;

typedef struct span_counter_t span_counter_t;

typedef struct global_cache_t global_cache_t;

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

struct global_cache_t {
 atomicptr_t cache;
 atomic32_t size;
 atomic32_t counter;
};

static size_t _memory_page_size;

static size_t _memory_page_size_shift;

static size_t _memory_span_size;

static global_cache_t _memory_span_cache[32];

static atomicptr_t _memory_heaps[79];

static atomicptr_t _memory_orphan_heaps;

static atomic32_t _memory_active_heaps;

void
_memory_unmap(void* address, size_t size, size_t offset, int release);   // 0x00000001439D6720
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

span_t*
_memory_unmap_deferred(heap_t* heap, size_t wanted_count);   // 0x00000001439D7300
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

void
_memory_unmap_span_list(heap_t* heap, span_t* span);   // 0x00000001439D74B0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

void
_memory_cache_finalize(global_cache_t* cache);   // 0x00000001439D7E10
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int
_memory_deallocate_deferred(heap_t* heap, size_t size_class);   // 0x00000001439D63D0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

}

namespace tracy
{

#line 1621 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp"
// 0x00000001439D5370
void rpmalloc_finalize(void) {
                              ;

 rpmalloc_thread_finalize();

#line 1650
 assert(atomic_load32(&_memory_active_heaps) == 0);

 for (size_t list_idx = 0; list_idx < 79; ++list_idx) {
  heap_t* heap = (heap_t*)atomic_load_ptr(&_memory_heaps[list_idx]);
  while (heap) {
   _memory_deallocate_deferred(heap, 0);

   for (size_t iclass = 0; iclass < 32; ++iclass) {
    if (heap->span_cache[iclass])
     _memory_unmap_span_list(0, heap->span_cache[iclass]);
   }

   heap = heap->next_heap;
  }
 }

 for (size_t iclass = 0; iclass < 32; ++iclass)
  _memory_cache_finalize(&_memory_span_cache[iclass]);

 for (size_t list_idx = 0; list_idx < 79; ++list_idx) {
  heap_t* heap = (heap_t*)atomic_load_ptr(&_memory_heaps[list_idx]);
  atomic_store_ptr(&_memory_heaps[list_idx], 0);
  while (heap) {
   if (heap->spans_reserved) {
    span_t* span = heap->span_reserve;
    span_t* master = heap->span_reserve_master;
    uint32_t remains = (1 + (((master->flags) >> 2) & 0x7f));

#line 1684
    assert(master != span);
#line 1685
    assert(remains >= heap->spans_reserved);
    _memory_unmap(span, heap->spans_reserved * _memory_span_size, 0, 0);
    do {} while(0);
    remains = ((uint32_t)heap->spans_reserved >= remains) ? 0 : (remains - (uint32_t)heap->spans_reserved);
    if (!remains) {
     uint32_t master_span_count = (1 + (((master->flags) >> 9) & 0x7f));
     do {} while(0);
     _memory_unmap(master, master_span_count * _memory_span_size, master->data.list.align_offset, 1);
    }
    else {
#line 1695
     master->flags = ((uint16_t)(((master->flags) & 0xfe03) | ((uint16_t)((remains) - 1) << 2))); assert((remains) < 128);
    }
   }

   _memory_unmap_deferred(heap, 0);

   heap_t* next_heap = heap->next_heap;
   _memory_unmap(heap, (1 + (sizeof(heap_t) >> _memory_page_size_shift)) * _memory_page_size, heap->align_offset, 1);
   heap = next_heap;
  }
 }
 atomic_store_ptr(&_memory_orphan_heaps, 0);
                              ;
}

void
rpmalloc_thread_finalize(void);

}

