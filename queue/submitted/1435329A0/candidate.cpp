// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1435329A0)(void*, int, void*, void*, bool, void*, int);
struct Object_1435329A0;
struct Object_1435329A0
{
    char _unk0x00[0x8];
    Fn_1435329A0 p08;                       // 0x08
    void* p10;                              // 0x10
};

// 0x00000001435329A0
void* sub_00000001435329A0(Object_1435329A0* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    return pArg1->p08(pArg1->p10, 0, pArg2, pArg3, true, pArg4, nArg5);
}
