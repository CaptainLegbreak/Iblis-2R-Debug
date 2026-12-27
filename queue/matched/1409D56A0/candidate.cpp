// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct Object_1409D5AE0;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Object_1409D5AE0
{
    D2SkillsTxt* p00;                   // 0x00
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
bool sub_00000001409D8560(void*, void*);   // 0x00000001409D8560
int sub_00000001409DE430(void*, void*);   // 0x00000001409DE430
int sub_00000001409DE500(void*, void*);   // 0x00000001409DE500
// iblis: differs this caller does not show the class behind the pointer
int SKILLS_HasChargesLeft(void*, void*);   // 0x00000001409DE8A0
bool sub_00000001409DEFB0(void*, void*);   // 0x00000001409DEFB0
int sub_00000001409DF000(void*, void*);   // 0x00000001409DF000
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409DF090(void*, void*);   // 0x00000001409DF090
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001409DF300(void*, void*);   // 0x00000001409DF300
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409D56A0
int sub_00000001409D56A0(UNIT* pArg1, Object_1409D5AE0* pArg2)
{
    Object_1409D5AE0* ptSkill = pArg2;
#line 2378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);
    if (!ptSkill->p00 || !(ptSkill->p00->an24[1] & gdwBitMasks[2]))
        return 3;
    if (!SkillsGetLevel(pArg1, pArg2, 1, 0))
        return 7;
    if (ptSkill->p00->an24[0] & gdwBitMasks[5])
        return 6;
    if (ptSkill->p00->an24[0] & gdwBitMasks[4])
        return 5;
    if (!sub_00000001409DE500(pArg1, pArg2))
        return 2;
    if (!sub_00000001409D8560(pArg1, pArg2))
        return 2;
    if (!sub_00000001409DE430(pArg1, pArg2))
        return 1;
    if (!sub_00000001409DEFB0(pArg1, pArg2))
        return 4;
    if (!sub_00000001409DF000(pArg1, pArg2))
        return 1;
    if (!SKILLS_HasChargesLeft(pArg1, pArg2))
        return 2;
    if (!sub_00000001409DF090(pArg1, pArg2))
        return 8;
    if (!sub_00000001409DF300(pArg1, pArg2))
        return 4;
    return 0;
}
