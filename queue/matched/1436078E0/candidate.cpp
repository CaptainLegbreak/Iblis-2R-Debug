// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PoolLock;
struct Object_1436078E0;
struct Object_1436078E0_1;
struct Object_1436078E0_2;
struct Object_143661D40;
struct Object_1436078E0_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};
struct Object_1436078E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1436078E0
{
    unsigned char sub_00000001436078E0(Object_1436078E0_2* pArg2, void* pArg3);
    char _unk0x00[0x18];
    Object_143661D40* m_aio;                // 0x18
    char _unk0x20[0x10];
    Object_1436078E0_1* m_cachePageManager; // 0x30
};

extern char g_000000014823BAA8[];   // 0x000000014823BAA8
bool sub_0000000143520F50(void*, void*);   // 0x0000000143520F50
bool sub_000000014360A220(void*, void*);   // 0x000000014360A220
int sub_000000014360EB50(void*);   // 0x000000014360EB50
unsigned char sub_0000000143661D40(Object_143661D40*, void*);   // 0x0000000143661D40
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x00000001436078E0
unsigned char Object_1436078E0::sub_00000001436078E0(Object_1436078E0_2* pArg2, void* pArg3)
{
#line 1813 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT(m_aio != nullptr);
#line 1814 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT(m_cachePageManager != nullptr);
    sub_000000014378F6B0((D2PoolLock*)(&this->m_cachePageManager->n10));
    void* pLocal1 = &pArg2->n38;
    unsigned char nLocal2 = sub_000000014360A220(pLocal1, &pArg3) && sub_000000014360EB50(&pArg2->n38) == 1 ? true : false;
    void* pLocal3 = pArg2->p30;
    sub_000000014378F730((D2PoolLock*)(&this->m_cachePageManager->n10));
    if (nLocal2 && sub_0000000143520F50(&pLocal3, g_000000014823BAA8))
        return sub_0000000143661D40(this->m_aio, pLocal3);
}
