// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140DA1AE0)(void*, void*);
struct D2ItemsTxt;
struct Object_140DA1AE0;
struct Object_140DA1AE0_1;
struct Object_140DA1AE0_2;
struct Object_140DA1AE0_3;
struct UNIT;
struct Object_140DA1AE0_3
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x25D];
    Fn_140DA1AE0 ap270[1];                  // 0x270
};
struct Object_140DA1AE0_2
{
    Object_140DA1AE0_3* p00;                // 0x00
    Object_140DA1AE0_2* p08;                // 0x08
};
struct Object_140DA1AE0_1
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
};
struct Object_140DA1AE0
{
    Object_140DA1AE0_1* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    UNIT* p10;                              // 0x10
};
struct D2ItemsTxt
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
    unsigned char n13B;                     // 0x13B
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_00000001409F4A60(void*);   // 0x00000001409F4A60

// 0x0000000140DA1AE0
void sub_0000000140DA1AE0(Object_140DA1AE0* pArg1, unsigned char nArg2)
{
    if (UnitGetType(pArg1->p10) == 4)
    {
        int nLocal1 = UNITS_GetUnitClassId(pArg1->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 575);
        unsigned char nLocal2 = pArg1->p00->n106;
        D2ItemsTxt* pLocal3 = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
        if (pLocal3->n13A && pLocal3->n13B && StatsGetCurrentStat(pArg1->p10, 356, 0) != pArg1->p00->n104)
            return;
    }
    Object_140DA1AE0_2* pLocal4 = (Object_140DA1AE0_2*)sub_00000001409F4A60(pArg1->p10);
    while (pLocal4)
    {
        if (pLocal4->p00->ap270[pArg1->n08] && (pLocal4->p00->n12 == 1 || nArg2))
            pLocal4->p00->ap270[pArg1->n08](pLocal4->p00, pArg1);
        pLocal4 = pLocal4->p08;
    }
}
