// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143417BE0)(void*);
struct Object_143417BE0;
struct Object_143417BE0_1;
struct Object_143417BE0_1
{
    char _unk0x00[0x18];
    Fn_143417BE0 p18;                       // 0x18
};
struct Object_143417BE0
{
    char _unk0x00[0x38];
    Object_143417BE0_1* p38;                // 0x38
};

// 0x0000000143417BE0
void* sub_0000000143417BE0(Object_143417BE0* pArg1)
{
    return pArg1->p38->p18(pArg1);
}
