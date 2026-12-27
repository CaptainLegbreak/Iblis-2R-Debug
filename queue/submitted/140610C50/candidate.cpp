// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_140610C50;
struct Object_140610C50_1;
struct Object_140610C50_2;
struct Object_140610C50_3;
struct D2SkillStrc;
struct Object_1409E85E0;
struct Object_1409E8B60;
struct UNIT;
struct Object_140610C50_3
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140610C50_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_140610C50_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_140610C50
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0x2B];
    short n68;                              // 0x68
    char _unk0x6A[0x92];
    short anFC[1];                          // 0xFC
    char _unk0xFE[0x98];
    short an196[1];                         // 0x196
    char _unk0x198[0x4];
    short an19C[1];                         // 0x19C
    char _unk0x19E[0x4];
    short an1A2[1];                         // 0x1A2
    char _unk0x1A4[0x4];
    short an1A8[1];                         // 0x1A8
    char _unk0x1AA[0x4];
    short an1AE[1];                         // 0x1AE
    char _unk0x1B0[0x4];
    short an1B4[1];                         // 0x1B4
    char _unk0x1B6[0xE];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    char ac1D4[1];                          // 0x1D4
    char _unk0x1D5[0x17];
    char ac1EC[1];                          // 0x1EC
};
struct UNIT
{
    char _unk0x00[0x5C];
    int dwSeqFrame;                     // 0x5C
    char _unk0x60[0x4];
    int dwSeqFrameCount;                // 0x64
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
void* sub_00000001404AD6A0(UNIT*, void*, void*, void*(*)(void*,void*,void*,void*));   // 0x00000001404AD6A0
void sub_000000014060F900(void*);   // 0x000000014060F900
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140614200(void*, unsigned short);   // 0x0000000140614200
void MONSTER_HandleMonsterEvent(void*, short);   // 0x00000001406145E0
void MONSTER_CheckMonsterFacing(void*, void*, void*, void*);   // 0x0000000140614990
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140614B00(void*, void*, void*, int, void*, int);   // 0x0000000140614B00
void sub_0000000140691D40(void*);   // 0x0000000140691D40
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
void sub_00000001409D5E00(D2SkillStrc*, int);   // 0x00000001409D5E00
void PATH_AllocDynamicPath(void*, unsigned int, unsigned int, void*, int);   // 0x00000001409E7210
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E85E0(Object_1409E85E0*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B60(Object_1409E8B60*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9FC0(UNIT*, int);   // 0x00000001409E9FC0
void PATH_RemoveCollisionFootprintForUnit(UNIT*, int);   // 0x00000001409EA510
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UnitSetGameVersion(void*, unsigned char);   // 0x00000001409F3890
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F5DC0(void*);   // 0x00000001409F5DC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0
int sub_0000000140ADBEB0(UNIT*, int);   // 0x0000000140ADBEB0
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
void sub_0000000140ADD320(void*, int, unsigned char);   // 0x0000000140ADD320
// iblis: differs this caller does not show the class behind the pointer
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140610C50
void sub_0000000140610C50(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, unsigned short nArg5, int nArg6, Object_140610C50_2* pArg7)
{
    UNIT* pLocal1 = pArg1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140610C50* pLocal3 = (Object_140610C50*)sub_00000001403A85A0(nLocal2, (short)nArg5);
    if (!pLocal3)
        return;
    Object_140610C50_1* pLocal4 = (Object_140610C50_1*)sub_00000001403A83B0(nLocal2, (short)nArg5);
    if (!pLocal4)
        return;
    UnitSetGameVersion(pArg1, pArg7->n01);
    int nLocal5 = pArg7->n00;
    (void)(nLocal5 < 3 || (_wassert((wchar_t const*)L"nDifficultyLevel < NUM_DIFFICULTY_LEVELS", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 563), 0));
    sub_0000000140910DA0(pLocal1, 0, (void*)sub_0000000140614B00, nullptr);
    STATLIST_SetUnitStat(pLocal1, 12, pLocal3->anFC[nLocal5], 0);
    STATLIST_SetUnitStat(pLocal1, 68, 100, 0);
    STATLIST_SetUnitStat(pLocal1, 67, 75, 0);
    STATLIST_SetUnitStat(pLocal1, 69, 100, 0);
    STATLIST_SetUnitStat(pLocal1, 36, pLocal3->an196[nLocal5], 0);
    STATLIST_SetUnitStat(pLocal1, 37, pLocal3->an19C[nLocal5], 0);
    STATLIST_SetUnitStat(pLocal1, 39, pLocal3->an1A2[nLocal5], 0);
    STATLIST_SetUnitStat(pLocal1, 41, pLocal3->an1A8[nLocal5], 0);
    STATLIST_SetUnitStat(pLocal1, 43, pLocal3->an1AE[nLocal5], 0);
    STATLIST_SetUnitStat(pLocal1, 45, pLocal3->an1B4[nLocal5], 0);
    unsigned char nLocal6 = pArg7->n00;
    sub_0000000140ADD320(pLocal1, Byte(pArg7->n01) != Byte(1) ? 1 : 0, nLocal6);
    STATLIST_SetUnitStat(pLocal1, 7, 0x8000, 0);
    STATLIST_SetUnitStat(pLocal1, 6, 0x8000, 0);
    PATH_AllocDynamicPath(pArg2, nArg3, nArg4, pLocal1, 1);
    D2DynamicPathStrc* pLocal7 = sub_00000001409F41F0(pArg1);
    sub_00000001409E85E0((Object_1409E85E0*)pLocal7, pLocal3->n68 << 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 587);
    if (pLocal3->an3C[3] & gdwBitMasks[0] || MONSTERS_GetHirelingAct(pLocal1))
        sub_0000000140A6A5A0(pLocal1);
    sub_00000001403A0330(pLocal1, nArg6);
    if (MONSTERS_IsDead(pArg1) && !(pLocal4->an04[2] & gdwBitMasks[3]))
    {
        PATH_RemoveCollisionFootprintForUnit(pLocal1, 1);
        sub_00000001409E9FC0(pLocal1, 5);
        PATH_SetFootprintCollisionMask(sub_00000001409F41F0(pLocal1), 0x8000);
    }
    if (nArg6 == 1 || nArg6 == 2 || nArg6 == 15)
    {
        int nLocal8 = pArg1->dwSeqFrameCount;
        D2SeedStrc* pLocal9 = UNITS_GetSeed(pLocal1);
        pArg1->dwSeqFrame = sub_0000000140491100(pLocal9, nLocal8);
    }
    int nLocal10 = pLocal4->an04[0] & gdwBitMasks[3];
    sub_00000001409F4720(pLocal1, nLocal10);
    sub_00000001409F4840(pLocal1, !(pLocal4->an04[1] & gdwBitMasks[6]) ? 1 : 0);
    sub_00000001409F47E0(pLocal1, 1);
    int nLocal11 = pLocal4->an04[1] & gdwBitMasks[1];
    UNITS_SetUnitFlag04(pLocal1, nLocal11);
    sub_0000000140614200(pLocal1, 0);
    MONSTER_HandleMonsterEvent(pLocal1, nArg5);
    sub_000000014060F900(pLocal1);
    sub_00000001409F5DC0(pLocal1);
    sub_0000000140691D40(pLocal1);
    Object_140610C50_3* pLocal12 = (Object_140610C50_3*)DATATBLS_GetDifficultyLevelsTxtRecord(nLocal2, nLocal5);
    int nLocal13 = pLocal12->n0C;
    for (int nLocal14 = 0; nLocal14 < 8; ++nLocal14)
    {
        if (pLocal3->an1C4[nLocal14] >= 0 && pLocal3->ac1EC[nLocal14] > 0)
        {
            sub_00000001409D4EB0(pLocal1, pLocal3->an1C4[nLocal14], pLocal3->ac1EC[nLocal14] + nLocal13, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 640);
            int nLocal15 = pLocal3->ac1D4[nLocal14];
            D2SkillStrc* pLocal16 = (D2SkillStrc*)sub_00000001409D4A80(pLocal1, pLocal3->an1C4[nLocal14], 0);
            sub_00000001409D5E00(pLocal16, nLocal15);
        }
    }
    sub_0000000140ADBEB0(pLocal1, nLocal13);
    if (!MonsterClassTestFlag(nLocal2, UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 647), 8))
    {
        unsigned char nLocal17 = 0;
        short nLocal18 = sub_00000001403A8E10(nLocal2, sub_00000001403A8EA0(pLocal1));
        if (sub_000000014049F0B0(nLocal2, UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 656), 2))
            nLocal17 = sub_0000000140491090(UNITS_GetSeed(pLocal1), 64);
        if (nLocal18 == 96)
            nLocal17 = 7;
        if (nLocal18 == 301)
        {
            void* pLocal19 = sub_00000001404AD6A0(pLocal1, nullptr, nullptr, (void*(*)(void*,void*,void*,void*))MONSTER_CheckMonsterFacing);
            nLocal17 = (unsigned char)pLocal19;
        }
        if ((short)nArg5 == 351)
            nLocal17 = 24;
        if ((short)nArg5 == 352)
            nLocal17 = 0;
        if ((short)nArg5 == 353)
            nLocal17 = 40;
        if ((short)nArg5 == 357)
            nLocal17 = 0;
        if ((short)nArg5 == 344)
            nLocal17 = 0;
        if ((short)nArg5 == 540 || (short)nArg5 == 745)
            nLocal17 = 0;
        if ((short)nArg5 == 541 || (short)nArg5 == 746)
            nLocal17 = 4;
        if ((short)nArg5 == 542 || (short)nArg5 == 747)
            nLocal17 = 12;
        sub_00000001409E8B60((Object_1409E8B60*)pLocal7, nLocal17);
    }
}
