// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143230180)(void*, void*, void*, void*, void*);
struct Object_143230180;
struct Object_143230180_1;
struct Object_143230180_1
{
    char _unk0x00[0x2E0];
    Object_143230180* p2E0;                 // 0x2E0
};
struct Object_143230180
{
    char _unk0x00[0x40];
    Fn_143230180 p40;                       // 0x40
};

// 0x0000000143230180
void sub_0000000143230180(Object_143230180_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_143230180* pLocal1 = pArg1->p2E0;
    pLocal1->p40(pArg1, pArg2, pArg3, pArg4, pArg5);
}
