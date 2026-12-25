// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436A5D40)(void*);
struct Object_1436A5D40;
struct Object_1436A5D40
{
    char _unk0x00[0x708];
    void* p708;                             // 0x708
    char _unk0x710[0x600];
    void* pD10;                             // 0xD10
};

extern Fn_1436A5D40 g_0000000149ADA070;   // 0x0000000149ADA070

// 0x00000001436A5D40
int sub_00000001436A5D40(Object_1436A5D40* pArg1)
{
    if (!pArg1->pD10)
    {
        pArg1->pD10 = g_0000000149ADA070(pArg1->p708);
        if (!pArg1->pD10)
            return 27;
    }
    return 0;
}
