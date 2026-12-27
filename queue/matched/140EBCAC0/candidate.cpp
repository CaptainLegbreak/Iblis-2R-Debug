// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EBCAC0;
struct D2AiControlStrc;
struct Object_140EBCAC0_2;
struct Object_140EBCAC0_3;
struct UNIT;
struct Object_140EBCAC0_3
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EBCAC0_2
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x20];
    Object_140EBCAC0_3* p28;                // 0x28
};
struct D2AiControlStrc
{
    int n00;                                // 0x00
    char _unk0x04[0x48];
    int n4C;                                // 0x4C
};
struct Object_140EBCAC0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};

UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CC51D0(void*, void*, int, int);   // 0x0000000140CC51D0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9A30(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9A30

// 0x0000000140EBCAC0
void sub_0000000140EBCAC0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBCAC0_2* pArg3)
{
    Object_140EBCAC0* pLocal1 = (Object_140EBCAC0*)sub_0000000140CC51D0(pArg1, pArg2, 10, 0);
    D2AiControlStrc* pLocal2 = pArg3->p00;
    Object_140EBCAC0_3* pLocal3 = pArg3->p28;
    if (pLocal1->n1C && pLocal3->an1C4[0] >= 0)
    {
        UNIT* pLocal4 = SUNIT_GetTargetUnit(pArg1, pArg2);
        int nLocal5 = pLocal3->an1C4[0];
        unsigned char nLocal6 = pLocal3->an1D4[0];
        sub_0000000140CC7D20(pArg1, pArg2, nLocal6, nLocal5, pLocal4, 0, 0, 0);
        sub_0000000140CC9A30(pArg1, pArg2, 30);
        pLocal1->n1C = 0;
        return;
    }
    int nLocal7 = pLocal2->n4C;
    sub_0000000140CC00A0(pArg1, pArg2, pArg3->p00, pLocal2->n00);
    pLocal2->n4C = nLocal7;
    sub_0000000140CC9A30(pArg1, pArg2, 1);
}
