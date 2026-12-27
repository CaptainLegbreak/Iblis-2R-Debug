// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct D2QuestObjectArgStrc;
struct Object_140EA1080_1;
struct UNIT;
struct Object_140EA1080_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    unsigned char n28;                      // 0x28
};
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                 // 0x00
    UNIT* hObject;                      // 0x08
    void* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* QUESTS_GetGlobalSeed(void*);   // 0x0000000140DA1040
// iblis: differs the types here are placeholders, and the code is the same
int QUESTS_SetObjectSelection(void*);   // 0x0000000140DA12B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* OBJMODE_DropFromChestTCWithQuality(void*, int);   // 0x0000000140E81E00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E82250(void*, void*, int, int);   // 0x0000000140E82250
int sub_0000000140EA5E80(D2GameStrc*, void*, void*);   // 0x0000000140EA5E80

// 0x0000000140EA1080
int sub_0000000140EA1080(D2QuestObjectArgStrc* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->hObject))
        return 0;
    int success = QUESTS_SetObjectSelection(pArg1);
    if (0)
        sub_0000000140DFE360(&success);
#line 992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp"
    D2_ASSERT(success);
    UnitSetTickCount(pArg1->hObject, 0x2066736D);
    Object_140EA1080_1* pLocal1 = (Object_140EA1080_1*)(&QUESTS_GetQuestData(pArg1->ptGame, 9)->tState);
    pLocal1->n14 = 0;
    pLocal1->n28 = 1;
    SUNIT_IterateUnitsOfType(pArg1->ptGame, 0, pArg1->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA5E80);
    for (int nLocal2 = 0; nLocal2 < pLocal1->n14; ++nLocal2)
    {
        int nLocal3;
        UNIT* pLocal4 = (UNIT*)sub_0000000140C07240(pArg1->ptGame, pArg1->hObject, 7, &nLocal3, nullptr, -1, 1);
        if (pLocal4)
        {
            ItemSetFlags(pLocal4, 16, 1);
            ++pLocal1->n18;
        }
    }
    OBJMODE_DropFromChestTCWithQuality(pArg1, 4);
    int nLocal5 = sub_0000000140A3ED60(QUESTS_GetGlobalSeed(pArg1->ptGame), 5) + 5;
    for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        sub_0000000140E82250(pArg1->ptGame, pArg1->hObject, 0x20646C67, 2);
    }
    return 1;
}
