// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436A00E0)(void*, void*, void*, void*);
struct Object_1436A00E0;
struct Object_1436A00E0
{
    char _unk0x00[0x18];
    Fn_1436A00E0 p18;                       // 0x18
};

// 0x00000001436A00E0
int sub_00000001436A00E0(void* pArg1, Object_1436A00E0** pArg2, void* pArg3, void* pArg4)
{
    if (!pArg4)
        return 0;
    return (*pArg2)->p18(pArg1, pArg2, pArg3, pArg4);
}
