// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void* (*Fn_143637330)(void*, void*, void*, void*, void*, int);
struct Object_143637330;
struct Object_143637330_1;
struct Object_143637330_1
{
    char _unk0x00[0x11];
};
struct Object_143637330
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    Fn_143637330 p60;                       // 0x60
    void* p68;                              // 0x68
};

int sub_0000000140362420(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
void* sub_00000001435E0780(void*, void*, void*);   // 0x00000001435E0780

// 0x0000000143637330
void* sub_0000000143637330(Object_143637330* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = nullptr;
    if (pArg1->p60)
        pLocal1 = pArg1->p60(pArg1->p68, pArg2, pArg3, pArg6, pArg7, nArg5);
    if (pLocal1 > nullptr)
        return pLocal1;
    Object_143637330_1 tLocal2 = {};
    void* pLocal3 = &pArg4;
    sub_00000001435E0780(&tLocal2, pLocal3, (void*)8);
    int written = 0;
    if (pArg1->p58)
        written = sub_0000000140362420((char*)pArg2, (unsigned long long)pArg3, (char const*)"%s/%s.data", pArg1->p58, &tLocal2);
    else
        written = sub_0000000140362420((char*)pArg2, (unsigned long long)pArg3, (char const*)"%s.data", &tLocal2);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static_archive_cache.cpp"
    D2_ASSERT(written > 0);
    return (void*)(long long)written;
}
