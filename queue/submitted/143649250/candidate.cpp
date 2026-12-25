// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143649250;
struct Object_143649250_1;
struct Object_143649250_2;
struct Object_143649250_2
{
    char _unk0x00[0x28];
    Object_143649250_1* p28;                // 0x28
    void* p30;                              // 0x30
};
struct Object_143649250_1
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_143649250
{
    char _unk0x00[0x14];
};

void sub_000000014364ACE0(void*, int, unsigned char);   // 0x000000014364ACE0
void sub_000000014364D190(void*);   // 0x000000014364D190
void* sub_000000014364D3D0(void*);   // 0x000000014364D3D0

// 0x0000000143649250
void* sub_0000000143649250(Object_143649250_2* pArg1, Object_143649250* keyPosition)
{
    Object_143649250* lruEntryBegin = (Object_143649250*)sub_000000014364D3D0(&pArg1->p28->n1C);
    Object_143649250* lruEntryEnd = (Object_143649250*)sub_000000014364D3D0(pArg1->p30);
#line 744 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
    D2_ASSERT(keyPosition >= lruEntryBegin && keyPosition < lruEntryEnd);
    if (0)
        sub_000000014364D190(&lruEntryEnd);
    sub_000000014364ACE0(pArg1, (int)(keyPosition - lruEntryBegin), 0);
    return sub_000000014364D3D0(pArg1->p30);
}
