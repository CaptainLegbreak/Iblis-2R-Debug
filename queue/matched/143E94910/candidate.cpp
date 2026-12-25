// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143E94910;
struct Object_143E94910_1;
struct Object_143E94CC0;
struct Object_143E94910_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_143E94910
{
    void* _unk0x00[2];
};
struct Object_143E94CC0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x5003C];
    unsigned char n50048;                   // 0x50048
    char _unk0x50049[0xB];
    int n50054;                             // 0x50054
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
bool sub_0000000143E94CC0(Object_143E94CC0*);   // 0x0000000143E94CC0
void sub_0000000143E988C0(void*, void*, int);   // 0x0000000143E988C0
void* sub_0000000143E98C90(void*, void*);   // 0x0000000143E98C90

// 0x0000000143E94910
void sub_0000000143E94910(Object_143E94CC0* pArg1, Object_143E94910_1* ptBlock)
{
    if (!sub_0000000143E94CC0(pArg1))
        return;
    if (pArg1->n08 == 0)
        return;
    ++pArg1->n50054;
    Object_143E94910 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->n50048);
#line 2087 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
    D2_ASSERT(ptBlock);
    Object_143E94910_1* ptFreedBlock = (Object_143E94910_1*)sub_0000000143E98C90(pArg1, ptBlock);
    if (ptFreedBlock)
    {
#line 2094 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        D2_ASSERT(ptFreedBlock == ptBlock);
        ptFreedBlock->n20 &= -2;
        sub_0000000143E988C0(pArg1, ptFreedBlock, 0);
    }
    sub_0000000140A26BD0(&tLocal1);
}
