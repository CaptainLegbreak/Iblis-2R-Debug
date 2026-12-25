// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140608730;
struct Object_140608730
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149E887A8[];   // 0x0000000149E887A8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014034FF90(void*, void*, void*);   // 0x000000014034FF90
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_0000000140354340(void*);   // 0x0000000140354340
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* View(void*, void*);   // 0x000000014035E6F0

// 0x0000000140608730
void* sub_0000000140608730(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_000000014034FF90(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    void* pLocal4;
    if (sub_0000000140357070(&pLocal1, *(void**)sub_00000001403541B0((void**)pLocal3, (void**)View(pArg1, &pLocal4))))
        return &((Object_140608730*)sub_00000001403574D0(&pLocal1))->n10;
    else
    {
#line 1139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
        D2_ASSERT(false);
        void* pLocal5 = sub_0000000140335550((void*)16, g_0000000149E887A8);
        return sub_0000000140354340(pLocal5);
    }
}
