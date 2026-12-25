// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct D2SkillsTxt;
struct Object_140E72BF0;
struct UNIT;
struct Object_140E72BF0
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int _unk0x18;
    int n1C;                                // 0x1C
    int _unk0x20;
    int n24;                                // 0x24
    void* p28;                              // 0x28
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void* sub_0000000140BF07A0(void*);   // 0x0000000140BF07A0
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int sub_0000000140E71410(void*, void*);   // 0x0000000140E71410
void* sub_0000000140E74B50(unsigned char, void*, int, void*);   // 0x0000000140E74B50

// 0x0000000140E72BF0
int sub_0000000140E72BF0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    UNIT* pLocal2 = Validate(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    if (!sub_0000000140E71410(pArg2, pLocal2))
        return 0;
    Object_140E72BF0 tLocal3;
    memset(&tLocal3, 0, 48);
    tLocal3.p00 = pArg2;
    tLocal3.p08 = pLocal2;
    tLocal3.n10 = nArg3;
    tLocal3.n14 = nArg4;
    tLocal3.n1C = -1;
    tLocal3.n24 = 110;
    tLocal3.p28 = (void*)sub_0000000140E74B50;
    sub_0000000140BF07A0(&tLocal3);
    return 1;
}
