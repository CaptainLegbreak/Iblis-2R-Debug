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
static void
_memory_unmap_os(void* address, size_t size, size_t offset, int release);

}

namespace tracy
{

#line 1808 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp"
}
// 0x00000001439D62C0
void _memory_unmap_os(void* address, size_t size, size_t offset, int release) {
#line 1890
 assert(release || (offset == 0));
 if (release && offset) {
  offset <<= 3;

  address = (void*)((char*)(address) + (ptrdiff_t)(-(int32_t)offset));
 }

 if (!VirtualFree(address, release ? 0 : size, release ? 0x00008000 : 0x00004000)) {
  DWORD err = GetLastError();
  (void)err;
#line 1902
  (void)((!!("Failed to unmap virtual memory block" && 0)) || (_wassert(L"\"Failed to unmap virtual memory block\" && 0", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0));
 }

}

namespace
{

}

