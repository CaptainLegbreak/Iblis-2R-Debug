// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct D2GameStrc;
struct UNIT;
struct D2AiControlStrc
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
bool sub_0000000140CC5AF0(void*, void*);   // 0x0000000140CC5AF0
void sub_0000000140CC6F30(void*);   // 0x0000000140CC6F30
void sub_0000000140CC7270(void*, void*);   // 0x0000000140CC7270
void* sub_0000000140CC7920(void*);   // 0x0000000140CC7920
void* sub_0000000140CC7960(void*);   // 0x0000000140CC7960

// 0x0000000140CC4F20
void sub_0000000140CC4F20(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg2);
    if (!pLocal1)
    {
        sub_0000000140CC6F30(pArg3);
        return;
    }
    void* pLocal2 = &pLocal1->n88;
    int* pLocal3 = (int*)sub_0000000140CC7920(pLocal2);
    for (int* pLocal4 = (int*)sub_0000000140CC7960(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        int nLocal5 = *pLocal3;
        UNIT* pLocal6 = SUNIT_GetServerUnit(pArg1, 1, nLocal5);
        if (sub_0000000140CC5AF0(pArg2, pLocal6))
            sub_0000000140CC7270(pArg3, pLocal6);
    }
    sub_0000000140CC6F30(pArg3);
}
