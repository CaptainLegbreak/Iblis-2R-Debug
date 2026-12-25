// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct Object_140CC5580;
struct UNIT;
struct Object_140CC5580
{
    Object_140CC5580* p00;                  // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};
struct D2AiControlStrc
{
    char _unk0x00[0x50];
    Object_140CC5580* p50;                  // 0x50
};

D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0

// 0x0000000140CC5580
void* sub_0000000140CC5580(UNIT* pArg1, int nArg2, int nArg3)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (!pLocal1)
        return nullptr;
    Object_140CC5580* pLocal2 = pLocal1->p50;
    if (!pLocal2)
        return nullptr;
    Object_140CC5580* pLocal3 = pLocal2->p00;
    while (pLocal3->n10 != nArg2 && pLocal3 != pLocal2)
    {
        pLocal3 = pLocal3->p00;
    }
    if (pLocal3->n10 != nArg2)
        pLocal3 = nullptr;
    else if (nArg3 != 0)
        pLocal1->p50 = pLocal3;
    return pLocal3;
}
