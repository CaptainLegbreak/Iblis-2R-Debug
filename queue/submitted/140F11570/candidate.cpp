// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    OBJECT_MODE_NEUTRAL = 0,
};
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F11570;
struct Object_140F11570_1;
struct UNIT;
struct Object_140F11570_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    char _unk0x3C[0xB];
    unsigned char n47;                      // 0x47
    char _unk0x48[0x3];
    unsigned char n4B;                      // 0x4B
    char _unk0x4C[0xC];
    int n58;                                // 0x58
    char _unk0x5C[0x24];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x3];
    int n84;                                // 0x84
};
struct Object_140F11570
{
    D2GameStrc* p00;                        // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F18310(D2GameStrc*, UNIT*, void*);   // 0x0000000140F18310
void sub_0000000140F19830(D2QuestDataStrc*);   // 0x0000000140F19830
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F19E80(void*, void*);   // 0x0000000140F19E80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F11570
int sub_0000000140F11570(Object_140F11570* pObjectParam)
{
    if (UnitGetMode((UNIT const*)pObjectParam->hObject))
        return 0;
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pObjectParam->p00, 4);
    if (!pLocal1->bNotIntro || pLocal1->fState >= 6)
        return 0;
    void* pLocal2 = sub_0000000140BC9360(pObjectParam->p00, pObjectParam->p10);
    if (sub_00000001409A5180(pLocal2, 4, 0) || sub_00000001409A5180(pLocal2, 4, 1))
        return 0;
    if (sub_0000000140C08760(pObjectParam->p00, pObjectParam->p10, 0x20646B62) || sub_0000000140C08760(pObjectParam->p00, pObjectParam->p10, 0x20736B62))
    {
        SUNIT_AttachSound(pObjectParam->p10, 20, pObjectParam->p10);
        return 0;
    }
    UnitSetTickCount(pObjectParam->hObject, 0x20736B62);
    int nLocal3;
    UNIT* pLocal4 = (UNIT*)sub_0000000140C07240(pObjectParam->p00, pObjectParam->hObject, 2, &nLocal3, nullptr, -1, 0);
    if (!pLocal4)
        return 0;
    Object_140F11570_1* pLocal5 = (Object_140F11570_1*)(&pLocal1->tState);
    SUNIT_AttachSound(pObjectParam->p10, 52, nullptr);
    sub_0000000140F19830((D2QuestDataStrc*)pLocal1);
    QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x680);
    pLocal1->ap270[9] = (void*)sub_0000000140F19E80;
    pLocal1->nStatusFlags = 0;
    QUESTS_UnitIterate(pLocal1, 2, pObjectParam->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F18310, true);
    pLocal5->n4B = 1;
    pLocal5->n38 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x685);
    pLocal5->n58 = 1;
    pLocal5->n80 = 1;
    ++pLocal5->n84;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    pLocal5->n47 = 1;
    pLocal5->n30 = UnitGetIdEx(pObjectParam->hObject, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x68B);
#line 1677 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
