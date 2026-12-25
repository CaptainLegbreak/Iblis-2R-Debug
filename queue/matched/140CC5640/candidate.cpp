// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct Object_140CC5640;
struct Object_140CC5640_1;
struct UNIT;
struct Object_140CC5640_1
{
    Object_140CC5640* p00;                  // 0x00
};
struct Object_140CC5640
{
    Object_140CC5640* p00;                  // 0x00
    Object_140CC5640_1* p08;                // 0x08
};
struct D2AiControlStrc
{
    char _unk0x00[0x50];
    Object_140CC5640* p50;                  // 0x50
    Object_140CC5640* p58;                  // 0x58
};

D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140CC6560(void*, void*);   // 0x0000000140CC6560
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140CC5640
void sub_0000000140CC5640(void* pArg1, UNIT* pArg2)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg2);
    if (!pLocal1)
        return;
    Object_140CC5640* pLocal2 = pLocal1->p50;
    if (!pLocal2)
        return;
    if (pLocal2 != pLocal2->p00)
    {
        if (pLocal1->p58 == pLocal2)
            pLocal1->p58 = pLocal2->p00;
        pLocal1->p50 = pLocal2->p00;
        pLocal2->p08->p00 = pLocal2->p00;
        pLocal2->p00->p08 = pLocal2->p08;
    }
    else
    {
        pLocal1->p58 = nullptr;
        pLocal1->p50 = nullptr;
    }
    void* pLocal3 = sub_0000000141A00380();
    sub_0000000140CC6560(pLocal3, pLocal2);
}
