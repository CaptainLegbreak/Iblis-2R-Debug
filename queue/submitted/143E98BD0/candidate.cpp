// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E98BD0;
struct Object_143E98BD0_1;
struct Object_143E98BD0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    Object_143E98BD0_1* p30;                // 0x30
    void* p38;                              // 0x38
};
struct Object_143E98BD0
{
    char _unk0x00[0x50030];
    Object_143E98BD0_1* p50030;             // 0x50030
    void* p50038;                           // 0x50038
};

// 0x0000000143E98BD0
void* sub_0000000143E98BD0(Object_143E98BD0* pArg1)
{
    if (!pArg1->p50030)
        return nullptr;
    Object_143E98BD0_1* pLocal1 = pArg1->p50030;
    if (pLocal1->n20 & 2)
        return nullptr;
    pArg1->p50030 = pArg1->p50030->p30;
    if (pArg1->p50030)
        pArg1->p50030->p38 = nullptr;
    else
        pArg1->p50038 = nullptr;
    pLocal1->p30 = nullptr;
    pLocal1->p38 = nullptr;
    return pLocal1;
}
