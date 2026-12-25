// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_141983C30)(void*, void*);
struct Object_141983C30;
struct Object_141983C30
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Fn_141983C30 p18;                       // 0x18
};

// 0x0000000141983C30
void sub_0000000141983C30(Object_141983C30* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p10;
    pArg1->p18(pLocal1, pArg2);
}
