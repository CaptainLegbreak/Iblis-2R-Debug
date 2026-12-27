// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2StatListStrc;
struct Game;
struct UNIT;
struct Object_140915950;
struct Unit;
struct D2SkillsTxt
{
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140E55470(void*, void*, void*, int, int);   // 0x0000000140E55470
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF8050
void* sub_0000000140BF8050(Game* pArg1, UNIT* pArg2, Unit* pArg3, int nArg4, int nArg5, int nArg6)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg5);
    if (!pLocal1)
        return nullptr;
    int nLocal2 = sub_0000000140AE7590(pArg1->n106, pArg2, pLocal1->dwAuraLenCalc, nArg5, nArg6);
    int nLocal3 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 732);
    int nLocal4 = UnitGetType((UNIT*)pArg2);
    int nLocal5 = pArg1->n170 + nLocal2;
    D2StatListStrc* pLocal6 = (D2StatListStrc*)sub_0000000140914660(2, nLocal5, nLocal4, nLocal3);
    if (!pLocal6)
        return nullptr;
    sub_0000000140914A40(pLocal6, nArg4);
    sub_0000000140915950((Object_140915950*)pLocal6, (void*)SKILLS_RemoveStateAndRefreshPassives);
    sub_0000000140911120(pArg3, pLocal6, 1);
    SKILLS_GetPassiveState(pArg3, nArg4, 1);
    EVENT_SetEvent(pArg1, pArg3, 12, pArg1->n170 + nLocal2, 0, 0, 0);
    sub_0000000140E55470(pArg2, pLocal6, pLocal1, nArg5, nArg6);
    return pLocal6;
}
