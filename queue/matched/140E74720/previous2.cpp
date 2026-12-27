// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc;
struct Object_140E74720_1;
struct Object_140E74720_1
{
    UNIT* p00;                          // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int _unk0x20;
    int n24;                                // 0x24
    void* _unk0x28[1];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1E];
    short nA2;                              // 0xA2
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF07A0(void*);   // 0x0000000140BF07A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E55470(void*, void*, void*, int, int);   // 0x0000000140E55470
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E74720
void sub_0000000140E74720(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
        return;
    Object_140E74720_1 tLocal2;
    memset(&tLocal2, 0, 48);
    tLocal2.p00 = pArg2;
    tLocal2.p08 = pArg3;
    tLocal2.n10 = nArg4;
    tLocal2.n14 = nArg5;
    tLocal2.n18 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal1->dwAuraLenCalc, nArg4, nArg5);
    tLocal2.n1C = -1;
    tLocal2.n24 = pLocal1->nA2;
    void* pLocal3 = sub_0000000140BF07A0(&tLocal2);
    if (!pLocal3)
        return;
    sub_0000000140E55470(pArg2, pLocal3, pLocal1, nArg4, nArg5);
}
