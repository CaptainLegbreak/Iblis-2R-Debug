// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

enum class Byte : unsigned char {};
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x231];
    unsigned char n231;                     // 0x231
};

unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int sub_0000000140520030(void*, int);   // 0x0000000140520030
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D83B0(int, int, void*, int);   // 0x00000001409D83B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001405EA7A0
bool sub_00000001405EA7A0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = sub_000000014051D4C0();
    unsigned int nLocal2 = sub_000000014039CF70(pArg2);
    int nLocal3 = sub_0000000140520030(pLocal1, nLocal2);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal3);
    if (!pLocal5)
        return false;
    if (pLocal5->n231)
    {
        int nLocal6;
        switch (Byte(pLocal5->n231))
        {
        case Byte(1):
            nLocal6 = 4;
            break;
        case Byte(2):
            nLocal6 = 0x1C09;
            break;
        case Byte(3):
            nLocal6 = 384;
            break;
        case Byte(4):
            nLocal6 = 0x804;
            break;
        case Byte(5):
            nLocal6 = 0x805;
            break;
        default:
            return false;
        }
        return sub_00000001409D83B0(nArg3, nArg4, pArg2, nLocal6) ? true : false;
    }
    return true;
}
