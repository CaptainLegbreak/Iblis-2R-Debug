// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct Object_140CC5730;
struct UNIT;
struct Object_140CC5730
{
    Object_140CC5730* p00;                  // 0x00
    Object_140CC5730* p08;                  // 0x08
};
struct D2AiControlStrc
{
    char _unk0x00[0x50];
    Object_140CC5730* p50;                  // 0x50
};

D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0

// 0x0000000140CC5730
void sub_0000000140CC5730(UNIT* pArg1, int nArg2, Object_140CC5730* pArg3)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (!pLocal1)
        return;
    if (pArg3)
    {
        pLocal1->p50 = pArg3;
        return;
    }
    Object_140CC5730* pLocal2 = pLocal1->p50;
    if (!pLocal2)
        return;
    if (nArg2 < 0)
    {
        while (nArg2 != 0)
        {
            pLocal2 = pLocal2->p08;
            ++nArg2;
        }
    }
    else
    {
        while (nArg2 != 0)
        {
            pLocal2 = pLocal2->p00;
            --nArg2;
        }
    }
    pLocal1->p50 = pLocal2;
}
