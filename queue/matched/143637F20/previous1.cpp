// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

int sub_0000000140362420(char*, unsigned long long, char const*, ...);   // 0x0000000140362420

// 0x0000000143637F20
void* sub_0000000143637F20(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int written = 0;
    if (pArg4)
        written = sub_0000000140362420((char*)pArg1, (unsigned long long)pArg2, (char const*)"%s/data.%03d", pArg4, (int)pArg3);
    else
        written = sub_0000000140362420((char*)pArg1, (unsigned long long)pArg2, (char const*)"data.%03d", (int)pArg3);
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_archive_cache.cpp"
    D2_ASSERT(written > 0);
    return (void*)(long long)written;
}
