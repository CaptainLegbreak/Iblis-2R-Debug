// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143532A10)(void*, int, void*, void*, bool, void*, int);
struct Object_143532A10;
struct Object_143532A10
{
    char _unk0x00[0x8];
    Fn_143532A10 p08;                       // 0x08
    void* p10;                              // 0x10
};

// 0x0000000143532A10
void* sub_0000000143532A10(Object_143532A10* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    return pArg1->p08(pArg1->p10, 0, pArg2, pArg3, false, pArg4, nArg5);
}
