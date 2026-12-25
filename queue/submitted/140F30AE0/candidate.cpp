// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    OBJECT_MODE_NEUTRAL = 0,
};
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F30AE0;
struct Object_140F30AE0_1;
struct Object_140F30AE0_2;
struct Object_140F30AE0_3;
struct Object_140F34C50;
struct Object_140F34C50_1;
struct UNIT;
struct Object_140F30AE0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140F30AE0_2
{
    void* _unk0x00[2];
};
struct Object_140F30AE0_1
{
    void* _unk0x00[2];
};
struct Object_140F30AE0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* hObject;                          // 0x08
    void* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140F34AD0(void*, void*, void*);   // 0x0000000140F34AD0
void sub_0000000140F34C50(Object_140F34C50*, Object_140F34C50_1*);   // 0x0000000140F34C50
void sub_0000000140F352E0(void*, void*);   // 0x0000000140F352E0
void* sub_0000000140F43380(void*, void*);   // 0x0000000140F43380
void* sub_0000000140F434C0(void*, void*);   // 0x0000000140F434C0
void sub_0000000140F43610(void*);   // 0x0000000140F43610
void sub_0000000140F43C70(void*);   // 0x0000000140F43C70

// 0x0000000140F30AE0
int sub_0000000140F30AE0(Object_140F30AE0* pObjectParam)
{
    if (UnitGetMode((UNIT const*)pObjectParam->hObject))
        return 0;
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pObjectParam->p00, 15);
    if (!pLocal1->bNotIntro)
        return 0;
    Object_140F30AE0_1 tLocal2;
    Object_140F30AE0_2 tLocal3;
    sub_0000000140F434C0(&tLocal3, sub_0000000140F43380(&tLocal2, &pObjectParam));
    if (sub_00000001409A5180(sub_0000000140BC9360(pObjectParam->p00, pObjectParam->p10), 17, 0))
    {
        int nLocal4 = 0;
        sub_0000000140F43610(&tLocal3);
        return nLocal4;
    }
    sub_0000000140F43C70(&tLocal3);
    UnitSetTickCount(pObjectParam->hObject, 0x20626262);
    void* pLocal5;
    if (!sub_0000000140C07240(pObjectParam->p00, pObjectParam->hObject, 2, &pLocal5, nullptr, -1, 0))
    {
        int nLocal6 = 0;
        sub_0000000140F43610(&tLocal3);
        return nLocal6;
    }
    UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
    Object_140F30AE0_3* pLocal7 = (Object_140F30AE0_3*)(&pLocal1->n20);
    pLocal7->n02 = 1;
    ++pLocal7->n08;
    pLocal7->n01 = 1;
    pLocal7->n18 = 2;
    pLocal7->n14 = UnitGetIdEx(pObjectParam->hObject, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 629);
    pLocal1->ap270[0] = (void*)sub_0000000140F34C50;
    pLocal1->ap270[11] = (void*)sub_0000000140F352E0;
    if (pLocal1->fState != 3)
        QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 633);
    if (pLocal1->n13 != 1)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F34AD0, false);
    }
#line 639 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    int nLocal8 = 1;
    sub_0000000140F43610(&tLocal3);
    return nLocal8;
}
