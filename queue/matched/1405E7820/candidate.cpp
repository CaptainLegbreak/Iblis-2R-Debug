// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2ClientGlobalsStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_000000014051EED0(void*, int);   // 0x000000014051EED0

// 0x00000001405E7820
unsigned char sub_00000001405E7820(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014051D4C0();
    if (sub_000000014051EED0(pLocal1, nArg2))
    {
        unsigned char nLocal2 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg2);
        if (pLocal3 && pLocal3->an24[3] & gdwBitMasks[1])
            return 1;
    }
    return 0;
}
