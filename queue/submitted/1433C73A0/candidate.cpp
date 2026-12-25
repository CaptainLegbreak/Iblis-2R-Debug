// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C73A0;
struct Object_1433C73A0_1;
struct Object_1433C73A0_1
{
    char _unk0x00[0xE8];
    void* pE8;                              // 0xE8
};
struct Object_1433C73A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001433C70D0(void*, void*, void*, void*, void*, int, void*);   // 0x00000001433C70D0

// 0x00000001433C73A0
void* sub_00000001433C73A0(Object_1433C73A0* pArg1, void** pArg2, void* pArg3, void* pArg4, Object_1433C73A0_1* pArg5, int nArg6, void** pArg7)
{
    pArg1->p10 = pArg5->pE8;
    void* pLocal1;
    sub_00000001433C70D0(pArg1, &pLocal1, pArg3, pArg4, pArg5, nArg6, &pArg1->p08);
    *pArg7 = pArg1->p08;
    *pArg2 = pLocal1;
    return pArg2;
}
