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
typedef struct rpmalloc_config_t {
 void* (*memory_map)(size_t size, size_t* offset);
 void (*memory_unmap)(void* address, size_t size, size_t offset, int release);
 size_t page_size;
 size_t span_size;
 size_t span_map_count;
 void (*memory_overwrite)(void* address);
} rpmalloc_config_t;

extern int
rpmalloc_initialize_config(const rpmalloc_config_t* config);

void
rpmalloc_thread_initialize(void);   // 0x00000001439D5740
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

__forceinline void
atomic_store32(atomic32_t* dst, int32_t val);   // 0x00000001439D5F60
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

typedef struct size_class_t size_class_t;

struct size_class_t {
 uint32_t size;
 uint16_t block_count;
 uint16_t class_idx;
};

static rpmalloc_config_t _memory_config;

static size_t _memory_page_size;

static size_t _memory_page_size_shift;

static size_t _memory_page_mask;

static size_t _memory_map_granularity;

static size_t _memory_span_size;

static size_t _memory_span_size_shift;

static uintptr_t _memory_span_mask;

static size_class_t _memory_size_class[(63 + 60)];

static size_t _memory_medium_size_limit;

static atomic32_t _memory_heap_id;

static atomic32_t _memory_orphan_counter;

static atomic32_t _memory_active_heaps;

void*
_memory_map_os(size_t size, size_t* offset);   // 0x00000001439D60F0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

void
_memory_unmap_os(void* address, size_t size, size_t offset, int release);   // 0x00000001439D62C0

void
_memory_adjust_size_class(size_t iclass);   // 0x00000001439D9740
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

}

namespace tracy
{
// 0x00000001439D4FC0
int rpmalloc_initialize_config(const rpmalloc_config_t* config) {
 if (config)
  memcpy(&_memory_config, config, sizeof(rpmalloc_config_t));
 if (!_memory_config.memory_map || !_memory_config.memory_unmap) {
  _memory_config.memory_map = _memory_map_os;
  _memory_config.memory_unmap = _memory_unmap_os;
 }
 _memory_page_size = _memory_config.page_size;
 if (!_memory_page_size) {
  SYSTEM_INFO system_info;
  memset(&system_info, 0, sizeof(system_info));   // 0x0000000143A45BE0
  GetSystemInfo(&system_info);
  _memory_page_size = system_info.dwPageSize;
  _memory_map_granularity = system_info.dwAllocationGranularity;
 }
 if (_memory_page_size < 512)
  _memory_page_size = 512;
 if (_memory_page_size > (16 * 1024))
  _memory_page_size = (16 * 1024);
 _memory_page_size_shift = 0;
 size_t page_size_bit = _memory_page_size;
 while (page_size_bit != 1) {
  ++_memory_page_size_shift;
  page_size_bit >>= 1;
 }
 _memory_page_size = ((size_t)1 << _memory_page_size_shift);
 _memory_page_mask = ~(uintptr_t)(_memory_page_size - 1);
 size_t span_size = _memory_config.span_size;
 if (!span_size)
  span_size = (64 * 1024);
 if (span_size > (256 * 1024))
  span_size = (256 * 1024);
 _memory_span_size = 4096;
 _memory_span_size_shift = 12;
 while ((_memory_span_size < span_size) || (_memory_span_size < _memory_page_size)) {
  _memory_span_size <<= 1;
  ++_memory_span_size_shift;
 }
 _memory_span_mask = ~(uintptr_t)(_memory_span_size - 1);
 _memory_config.page_size = _memory_page_size;
 _memory_config.span_size = _memory_span_size;
 if (!_memory_config.span_map_count)
  _memory_config.span_map_count = 16;
 if (_memory_config.span_size * _memory_config.span_map_count < _memory_config.page_size)
  _memory_config.span_map_count = (_memory_config.page_size / _memory_config.span_size);
 if (_memory_config.span_map_count > 128)
  _memory_config.span_map_count = 128;
 atomic_store32(&_memory_heap_id, 0);
 atomic_store32(&_memory_orphan_counter, 0);
 atomic_store32(&_memory_active_heaps, 0);
 size_t iclass;
 for (iclass = 0; iclass < 63; ++iclass) {
  size_t size = (iclass + 1) * 32;
  _memory_size_class[iclass].size = (uint16_t)size;
  _memory_adjust_size_class(iclass);
 }
 _memory_medium_size_limit = _memory_span_size - 32;
 if (_memory_medium_size_limit > (2016 + (512 * 60) - 32))
  _memory_medium_size_limit = (2016 + (512 * 60) - 32);
 for (iclass = 0; iclass < 60; ++iclass) {
  size_t size = 2016 + ((iclass + 1) * 512);
  if (size > _memory_medium_size_limit)
   size = _memory_medium_size_limit;
  _memory_size_class[63 + iclass].size = (uint16_t)size;
  _memory_adjust_size_class(63 + iclass);
 }
 rpmalloc_thread_initialize();
 return 0;
}

void
rpmalloc_thread_initialize(void);

void*
_memory_map_os(size_t size, size_t* offset);

void
_memory_unmap_os(void* address, size_t size, size_t offset, int release);

}

