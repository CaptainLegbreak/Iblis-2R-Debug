// iblis: std:c++17
#include "D2Assert.h"
#include <new>
#include <cstring>
typedef unsigned long DWORD; typedef void* HANDLE; typedef unsigned long long u64;
#define INVALID_HANDLE_VALUE ((HANDLE)(long long)-1)
struct OVERLAPPED { u64 Internal; u64 InternalHigh; DWORD Offset; DWORD OffsetHigh; HANDLE hEvent; };
extern "C" __declspec(dllimport) DWORD GetLastError();
extern "C" __declspec(dllimport) HANDLE CreateEventA(void* attr, int manual, int initial, const char* name);
extern "C" __declspec(dllimport) int WriteFile(HANDLE file, const void* buf, DWORD n, DWORD* written, OVERLAPPED* ov);
extern "C" __declspec(dllimport) int PostQueuedCompletionStatus(HANDLE port, DWORD bytes, u64 key, OVERLAPPED* ov);
struct IAllocator { virtual void v0(); virtual void* Alloc(size_t size, size_t align); virtual void v2(); virtual void v3(); virtual void Free(void* p); };
// 0x0000000143663540
template<class T> inline T* AllocNew(IAllocator* a) { return new (a->Alloc(sizeof(T), alignof(T))) T(); }
// 0x00000001403361E0
template<class T> inline void ZeroStruct(T* p, size_t n) { memset(p, 0, n); }
struct aioFile { HANDLE handle; };
struct aioRequest
{
    OVERLAPPED overlapped; HANDLE file; HANDLE event; DWORD result; DWORD transferred; bool write; u64 id; u64 user0; u64 user1;
    unsigned int size; u64 offset; void* dest; void* bounce;
};
struct Lock { void* p; void Enter(); void Leave(); };   // 0x00000001437AC730
struct InsertResult { void* it; bool inserted; };
struct RequestMap { char _unk0x00[0x30]; InsertResult insert(const u64& id, aioRequest* const& req); };   // 0x00000001436633A0
struct aioInstance { IAllocator* allocator; bool buffered; HANDLE port; char _unk0x18[0x20]; Lock lock; RequestMap requests; };
extern const u64 aioInvalidRequest;   // 0x0000000148247470
void LogSystemError(DWORD err, const char* what);   // 0x000000018B86498F
// 0x0000000143662530
inline void LogLastError(const char* what, DWORD err) { LogSystemError(err, what); }
u64 NextRequestId(aioInstance* instance);   // 0x0000000143664EA0
unsigned int AlignedSize(unsigned int size, u64 offset, u64 alignedOffset);   // 0x0000000143664F10
// 0x00000001436618E0
u64 aioWrite(aioInstance* instance, const aioFile& file, const void* src, u64 offset, unsigned int size, u64 user0, u64 user1)
{
#line 401 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT(instance);
#line 402 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT(src);
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT(file.handle != INVALID_HANDLE_VALUE);
    u64 writeOffset = offset;
    unsigned int writeSize = size;
    HANDLE event = CreateEventA(nullptr, 1, 0, nullptr);
    if (event == INVALID_HANDLE_VALUE)
    {
        LogLastError("Failed to create overlap completion event.", GetLastError());
        return aioInvalidRequest;
    }
    aioRequest* const request = AllocNew<aioRequest>(instance->allocator);
    ZeroStruct(&request->overlapped, sizeof(request->overlapped));
    request->file = file.handle;
    request->event = event;
    request->result = 0x3E5;
    request->transferred = 0;
    request->id = NextRequestId(instance);
    request->user0 = user0;
    request->user1 = user1;
    request->size = size;
    request->offset = offset;
    request->dest = nullptr;
    request->bounce = nullptr;
    request->write = true;
    const void* writeSrc = src;
    if (!instance->buffered)
    {
        writeOffset &= ~0xFFFull;
        writeSize = AlignedSize(size, offset, writeOffset);
        bool srcAligned = ((u64)src & 0xFFF) == 0 ? true : false;
        if (writeOffset != offset || writeSize != size || !srcAligned)
        {
            request->bounce = instance->allocator->Alloc(writeSize, 0x1000);
            memcpy(request->bounce, src, size);
            writeSrc = request->bounce;
        }
    }
    request->overlapped.Offset = (DWORD)writeOffset;
    request->overlapped.OffsetHigh = (DWORD)(writeOffset >> 32);
    instance->lock.Enter();
    instance->requests.insert(request->id, request);
    instance->lock.Leave();
    u64 id = request->id;
    DWORD written = 0;
    int ok = WriteFile(request->file, writeSrc, writeSize, &written, &request->overlapped);
    if (!ok)
    {
        DWORD err = GetLastError();
        if (err != 0x3E5)
        {
            LogLastError("Failed to initiate file write.", GetLastError());
            request->result = err;
            request->transferred = written;
            PostQueuedCompletionStatus(instance->port, written, 1, &request->overlapped);
        }
    }
    return id;
}
