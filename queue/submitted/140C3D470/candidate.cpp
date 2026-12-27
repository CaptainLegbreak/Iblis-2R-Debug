// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140C3D470;
struct Object_140C3D470
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    int _unk0x20;
    int n24;                                // 0x24
    void* p28;                              // 0x28
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                   // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1E];
    short nA2;                              // 0xA2
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void* sub_0000000140BF07A0(void*);   // 0x0000000140BF07A0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140BF3CB0(void*, void*, int);   // 0x0000000140BF3CB0
// iblis: differs this caller does not show the class behind the pointer
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E55470(void*, void*, void*, int, int);   // 0x0000000140E55470
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C3D470
int sub_0000000140C3D470(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1 || !pArg3)
        return 1;
    int nLocal2 = sub_0000000140AF0260(pArg2);
    int nLocal3 = sub_0000000140AF0030(pArg2);
    D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal2);
    if (!pLocal4)
        return 1;
    if (pLocal4->nA2 < 0 || pLocal4->nA2 > DataTablesGetNumStates(pArg1->gameVersion))
        return 1;
    int nLocal5 = pLocal4->dwAuraFilter;
    if (nLocal5 != 0)
        nLocal5 = 0xA783;
    if (!sub_0000000140BF3CB0(pLocal1, pArg3, nLocal5))
        return 1;
    Object_140C3D470 tLocal6;
    memset(&tLocal6, 0, 48);
    tLocal6.p00 = pLocal1;
    tLocal6.p08 = pArg3;
    tLocal6.n10 = nLocal2;
    tLocal6.n14 = nLocal3;
    tLocal6.n18 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pLocal1, pLocal4->dwAuraLenCalc, nLocal2, nLocal3);
    tLocal6.n24 = pLocal4->nA2;
    tLocal6.p28 = nullptr;
    void* pLocal7 = sub_0000000140BF07A0(&tLocal6);
    if (pLocal7)
        sub_0000000140E55470(pArg3, pLocal7, pLocal4, nLocal2, nLocal3);
    return 0;
}
