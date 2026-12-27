// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2SkillStrc;
struct Object_140EF8BF0_1;
struct UNIT;
struct Object_140EF8BF0_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x4];
    int n4C;                                // 0x4C
};
struct D2SkillStrc
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D4EB0(void*, int, int, int, void*, int);   // 0x00000001409D4EB0
// iblis: differs the types here are placeholders, and the code is the same
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void AITHINK_BaalThroneSetAiParamFlag(void*, int, int);   // 0x0000000140EF8B70
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EF8BF0
void sub_0000000140EF8BF0(UNIT* pArg1, int nArg2, Object_140EF8BF0_1** pArg3)
{
    sub_00000001409D4EB0(pArg1, 286, 1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x17F4);
    D2SkillStrc* hSkill = (D2SkillStrc*)sub_00000001409D4A80(pArg1, 286, 0);
    D2SkillStrc* pSkill = hSkill;
#line 6135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT(hSkill && pSkill);
    pSkill->n2C = nArg2;
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg1);
    int nLocal2 = UnitGetGameY(pArg1) + 13;
    int nLocal3 = UnitGetGameX(pArg1);
    sub_0000000140CC7D20(pLocal1, pArg1, 10, 286, nullptr, nLocal3, nLocal2, 0);
    ++(*pArg3)->n44;
    (*pArg3)->n4C = pLocal1->nFrame + 100;
    AITHINK_BaalThroneSetAiParamFlag(pArg3, 2, 1);
    AITHINK_BaalThroneSetAiParamFlag(pArg3, 1, 0);
}
