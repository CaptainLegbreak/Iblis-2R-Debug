// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431AA9B0;
struct Object_1431AA9B0_1;
struct Object_1431AA9B0_1
{
    char _unk0x00[0x150];
    void* p150;                             // 0x150
};
struct Object_1431AA9B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x148];
    void* p150;                             // 0x150
};

extern char g_000000014801E6E0[];   // 0x000000014801E6E0
void* sub_0000000143186960(void*, void*);   // 0x0000000143186960
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431AA9B0
void* sub_00000001431AA9B0(Object_1431AA9B0* pArg1, Object_1431AA9B0_1* pArg2)
{
    sub_0000000143186960(pArg1, pArg2);
    pArg1->p00 = g_000000014801E6E0;
    pArg1->p150 = pArg2->p150;
    return pArg1;
}
