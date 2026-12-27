// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

int bcSNPrintf(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
// iblis: differs the types here are placeholders, and the code is the same

namespace cas { namespace DynamicArchiveCache { void* GetArchivePath(void* dst, void* dstLen, void* archiveUid, void* basePath); } }

// 0x0000000143637F20
void* cas::DynamicArchiveCache::GetArchivePath(void* dst, void* dstLen, void* archiveUid, void* basePath)
{
    int written = 0;
    if (basePath)
        written = bcSNPrintf((char*)dst, (unsigned long long)dstLen, (char const*)"%s/data.%03d", basePath, (int)archiveUid);
    else
        written = bcSNPrintf((char*)dst, (unsigned long long)dstLen, (char const*)"data.%03d", (int)archiveUid);
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_archive_cache.cpp"
    D2_ASSERT(written > 0);
    return (void*)(long long)written;
}
