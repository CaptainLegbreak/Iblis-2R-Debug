// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct Object_1409F3E10;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x2C];
    char c2C;                               // 0x2C
};

extern unsigned char g_0000000149E8E9D4;   // 0x0000000149E8E9D4
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014085A7D0
unsigned char sub_000000014085A7D0(UNIT* pArg1)
{
    if (g_0000000149E8E9D4)
        return 1;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    for (int nLocal2 = 0; nLocal2 < DataTablesGetNumSkills(nLocal1); ++nLocal2)
    {
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal2);
        if (!pLocal3)
            continue;
        if (pLocal3->c2C == ((char)UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg1), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 0x10BC)))
        {
            void* pLocal4 = sub_00000001409D4A50(pArg1, nLocal2, -1);
            if (pLocal4 && SkillsGetLevel(pArg1, pLocal4, 0, 0))
            {
                g_0000000149E8E9D4 = 1;
                return 1;
            }
        }
    }
    return 0;
}
