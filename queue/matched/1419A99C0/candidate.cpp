// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1419A99C0;
struct Object_1419A99C0
{
    void* _unk0x00[2];
};

void sub_0000000140356950(void*);   // 0x0000000140356950
void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void* sub_00000001419AB170(void*, void*, void*, int, unsigned char);   // 0x00000001419AB170
void* sub_00000001419B1F30(void*, void*, void*);   // 0x00000001419B1F30

// 0x00000001419A99C0
void sub_00000001419A99C0(void* pArg1, void* task, void* pArg3)
{
    if (0)
        sub_00000001403D13F0(&pArg1);
#line 213 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\FileManager.cpp"
    D2_ASSERT(task);
    void* pLocal1 = sub_0000000141974FF0();
    Object_1419A99C0 tLocal2;
    void* pLocal3 = sub_00000001419B1F30(&tLocal2, &task, &pArg3);
    void* pLocal4;
    sub_00000001419AB170(pLocal1, &pLocal4, pLocal3, 0, 2);
    sub_0000000140356950(&pLocal4);
}
