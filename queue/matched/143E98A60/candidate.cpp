// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E98A60;
struct Object_143E98A60_1;
struct Object_143E98A60_1
{
    char _unk0x00[0x50010];
    Object_143E98A60* p50010;               // 0x50010
    void* p50018;                           // 0x50018
    Object_143E98A60* p50020;               // 0x50020
    void* p50028;                           // 0x50028
};
struct Object_143E98A60
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    Object_143E98A60* p30;                  // 0x30
    void* p38;                              // 0x38
};

// 0x0000000143E98A60
void* sub_0000000143E98A60(Object_143E98A60_1* pArg1, int nArg2)
{
    Object_143E98A60* pLocal1 = nullptr;
    if (nArg2 != 0)
    {
        if (!pArg1->p50020)
            return nullptr;
        pLocal1 = pArg1->p50020;
        if (pLocal1->n20 & 2)
            return nullptr;
        pArg1->p50020 = pArg1->p50020->p30;
        if (pArg1->p50020)
            pArg1->p50020->p38 = nullptr;
        else
            pArg1->p50028 = nullptr;
    }
    else
    {
        if (!pArg1->p50010)
            return nullptr;
        pLocal1 = pArg1->p50010;
        if (pLocal1->n20 & 2)
            return nullptr;
        pArg1->p50010 = pArg1->p50010->p30;
        if (pArg1->p50010)
            pArg1->p50010->p38 = nullptr;
        else
            pArg1->p50018 = nullptr;
    }
    pLocal1->p30 = nullptr;
    pLocal1->p38 = nullptr;
    return pLocal1;
}
