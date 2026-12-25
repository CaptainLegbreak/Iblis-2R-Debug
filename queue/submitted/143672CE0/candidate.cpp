// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143672CE0)(void*);
struct Object_143672CE0;
struct Object_143672CE0
{
    char _unk0x00[0x704];
    int n704;                               // 0x704
    char _unk0x708[0x600];
    void* pD08;                             // 0xD08
};

extern Fn_143672CE0 g_0000000149ADA070;   // 0x0000000149ADA070

// 0x0000000143672CE0
int sub_0000000143672CE0(Object_143672CE0* pArg1)
{
    if (!pArg1->pD08)
    {
        pArg1->pD08 = g_0000000149ADA070((void*)(long long)(pArg1->n704 + 1));
        if (!pArg1->pD08)
            return 27;
    }
    return 0;
}
