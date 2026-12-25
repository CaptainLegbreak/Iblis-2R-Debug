// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CEEF0;
struct Object_1434CEEF0_1;
struct Object_1434CEEF0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1434CEEF0
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

void* sub_0000000145343CA0(void*, void*);   // 0x0000000145343CA0

// 0x00000001434CEEF0
void* sub_00000001434CEEF0(Object_1434CEEF0_1* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    Object_1434CEEF0* pLocal2 = (Object_1434CEEF0*)sub_0000000145343CA0(pArg1->p10, pArg2);
    if (pLocal2)
        pLocal1 = pLocal2->p40;
    return pLocal1;
}
