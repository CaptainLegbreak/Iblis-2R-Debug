// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct Game;
struct UNIT;
struct Unit;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CA9D20(void*, void*, int, int);   // 0x0000000140CA9D20
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CC45A0(void*, void*, int, int, int, int);   // 0x0000000140CC45A0
// iblis: differs this caller does not show the class behind the pointer
void MONSTERAI_ClearTargetOverride(void*);   // 0x0000000140E081D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E8ED50(UNIT*, UNIT*);   // 0x0000000140E8ED50

// 0x0000000140E325F0
void sub_0000000140E325F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (nArg4 == 0)
        return;
    int nLocal2 = UnitGetType(pArg2);
    int nLocal3 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x84F);
    sub_0000000140CC45A0(pArg1, pArg3, nLocal3, nLocal2, 0, 0);
    sub_0000000140E8ED50(pArg3, pArg2);
    EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg3, 2, pArg1->nFrame + 15, 0, 0, 0);
    sub_0000000140C9E540(pArg3, 2, 0);
    MONSTERAI_ClearTargetOverride(pArg3);
    sub_00000001409F3A00(pArg3, 0x80000000, 1);
    SKILLS_GetPassiveState(pArg3, 96, 1);
    int nLocal4 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[1], nArg4, nArg5);
    if (nLocal4 > 0)
    {
        sub_0000000140CA9D20(pArg1, pArg3, 21, 0);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg3, 7, pArg1->nFrame + nLocal4, 21, 0, 0);
    }
}
