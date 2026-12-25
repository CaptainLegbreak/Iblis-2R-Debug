// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MapAIStrc;
struct Object_140C9F150;
struct Object_140C9F150_1;
struct UNIT;
struct Object_140C9F150_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140C9F150
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
void* sub_0000000140B3BAC0(void*, void*);   // 0x0000000140B3BAC0
void* sub_0000000140C9E8B0(void*, void*, int, int, int, int, int, int, unsigned short);   // 0x0000000140C9E8B0
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370
void sub_0000000140D9F310(void*, void*, void*);   // 0x0000000140D9F310

// 0x0000000140C9F150
void sub_0000000140C9F150(void* pArg1, void* pArg2, Object_140C9F150_1* pArg3)
{
    Object_140C9F150 tLocal1;
    sub_000000014090B9F0(pArg2, &tLocal1);
    int nLocal2 = pArg3->n08 + tLocal1.n00;
    int nLocal3 = pArg3->n24 + tLocal1.n04;
    short nLocal4 = 0;
    if (pArg3->n20 == 1)
        nLocal4 = 16;
    UNIT* pLocal5 = (UNIT*)sub_0000000140C9E8B0(pArg1, pArg2, pArg3->n20, pArg3->n04, nLocal2, nLocal3, pArg3->n00, 0, nLocal4);
    if (!pLocal5)
        return;
    if (pArg3->n20 == 1)
    {
        void** pLocal6 = &pArg3->p18;
        void* pLocal7 = AIGENERAL_GetMapAiFromUnit(pLocal5);
        if (*pLocal6)
            sub_0000000140B3BAC0(pLocal6, pLocal7);
        return;
    }
    if (pArg3->n20 == 2)
        sub_0000000140D9F310(pArg1, pLocal5, pArg3->p18);
}
